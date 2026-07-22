#include "lesson3.h"
#include <algorithm>
#include <cctype>
#include <exception>
#include <fstream> //文件处理
#include <iostream>
#include <memory>
#include <numeric>
#include <ostream>
#include <stdexcept>
#include <string>
#include <vector>
template <typename T>
T // 函数模板 类模板实现时需要显示指定类型
add(T a, T b) {
  return a + b;
}
// add<int>(10,20) {...}  //显示指定模板类型是int
// 模板函数和普通函数，优先调用普通函数

// using namespace std;
// 声明  每个名字都需要单独声明，大型项目不建议使用
// using std::cin 声明后可以直接用cin
int lesson3() {
  std::cout << "hello lesson3\n";
  // 可变长字符序列 string  可用R"()" 保留原始样式适合json xml 等
  std::string s1 = "hello world";
  for (auto &c : s1) { // 遍历字符串  加const修饰不能修改
    c = std::toupper(c);
  }
  std::to_string(5);
  std::stoi("1");
  std::stof("1.0f");
  std::stod("1.00");
  s1.append("11111");
  s1.substr(1, 2);           // 从1开始取2个
  size_t its = s1.find("e"); // 查找字符串，返回第一个字符的地址
  if (its != std::string::npos) {
    std::cout << "不等于-1,找到了";
  }
  std::cout << "转换为大写:" << s1;
  std::cout << " '1' 是数字" << std::isdigit('1') << "\n";
  std::vector<std::string> v1 = {"12", "23", "34"};
  for (auto &i : v1) {
    std::cout << i << "\n";
  }
  std::vector<int> v2 = {1, 2, 3, 4, 5};
  v2.size();
  v2.push_back(6);          // 尾部新增
  v2.pop_back();            // 尾部删除
  v2.erase(v2.begin() + 1); // 删除首位 + 1 按下标删除
  v2.empty();               // 是否为空
  v2.at(2);                 // 判断是否越界
  std::cout << v2[1];
  auto it = v2.begin() + 1;
  v2.insert(it, 6); // 指定位置插入  效率慢，不推荐使用
  v2.clear();       // 清空
  std::vector<int> v3 = {1, 2, 3};
  for (auto it = v3.begin(); it != v3.end(); ++it) {
    std::cout << *it << " ";
  }
  int a = static_cast<int>(v3.size()); // 强制类型转换  应该尽量避免强制类型转换
  std::cout << std::endl;
  lesson3_1();
  return 0;
}

// 虚函数 virtual  普通虚函数可选重载
// 纯虚函数必须重载，否则当前子类会成为抽象类无法实例化   virtual void fun() =
// 0; void fun() overvide {} 析构虚函数 特殊，不用重载，编译器自动实现

class Character {
public:
  Character(int hp, int mp, const std::string &name)
      : hp_(hp), mp_(mp), name_(name) {
    std::cout << "创建了对象" << name_ << "\n";
  } // 构造函数 初始化顺序按照声明顺序，建议一致避免潜在问题
  virtual ~Character() = default; // 虚析构函数 特殊函数可以用default
  void printinfo() const {        // 只能获取信息，不能改变对象状态
    std::cout << "姓名:" << name_;
    std::cout << "血量" << hp_;
    std::cout << "法力值" << mp_ << std::endl;
  }
  virtual void useSkill(int skill) { // 虚函数，可选择重载
    std::cout << name_ << "使用了技能" << skill;
  }
  virtual void dead() = 0; // 纯虚函数，必须重载  当前类是个抽象类，不能实例化
  virtual void jump() final { // final代表最终版本，不能被重载
    std::cout << "跳了一下\n";
  }

protected: // private 只有当前类可以访问 子类无法访问   protected 子类可以访问
           // 只有public在外部可访问
  int hp_;
  int mp_;
  std::string name_;
};

class Warrior : public Character { // 继承父类
public:
  Warrior(const std::string name) : Character(100, 100, name) {} // 子类构造函数
  void useSkill(int skill) override {
    std::string skillName = "";
    switch (skill) {
    case 1:
      std::cout << "使用了火系技能\n";
      break;
    case 2:
      std::cout << "使用了水系技能\n";
      break;
    default:
      std::cout << "使用了无效技能\n";
      break;
    }
  }
  void dead() override {
    std::cout << name_ << "已死亡\n";
    hp_ = 0;
    mp_ = 0;
  }

  ~Warrior() { std::cout << name_ << "对象销毁了\n"; }

protected:
  int level = 0;
};

void lesson3_1() {
  Warrior wa("大菠萝");
  wa.useSkill(1);
  wa.jump();
  wa.dead();
  // wa.hp_;   外部访问
  wa.printinfo();
  std::vector<Character *> team;
  team.push_back(new Warrior("关羽")); // new  放到堆上返回指针，需要手动释放
  team.push_back(new Warrior("诸葛亮"));
  for (Character *p : team) {
    p->printinfo();
  }
  for (Character *p : team) { // 堆上需要手动delete释放
    delete p;
  }
  std::vector<Warrior> team1;
  team1.push_back(Warrior("张三")); // 临时匿名对象 语句结束销毁
  team1.push_back(Warrior("李四"));
  team1.emplace_back(
      "王五"); // 不创建临时对象，在vector内存里就地构造对象，现代C++推荐写法
  for (Warrior &c : team1) {
    c.printinfo();
  }

  // 统一初始化 大括号初始化
  int a{1};
  std::string s{"hello"};
  std::vector<int> v1{1, 2, 3, 4, 5};

  // 三种智能指针  new之后无需delete,自动释放
  // unique_ptr 独占所有权 shared_ptr 共享所有权 weak_ptr 弱引用 打破循环引用
  std::unique_ptr<Character> p(new Warrior("悟空")); // C++11
  auto p1 =
      std::make_unique<Warrior>("唐僧"); // 推荐写法 C++14   不能复制，可以转移
                                         // move(p),转移后指针是nullptr
  p->printinfo();
  p1->printinfo();
  auto p2 = std::make_shared<Warrior>("猪八戒"); // 共享指针
  std::cout << "对象引用计数:" << p2.use_count() << "\n";
  auto p3 = p2; // 复制
  std::cout << "对象引用计数:" << p3.use_count() << "\n";
  // 引用数为0后，自动释放
  std::vector<int> va1{1, 5, 4, 3, 2, 7, 6};
  std::sort(va1.begin(), va1.end(), [](int a, int b) {
    return a < b;
  }); // 不用写返回值类型，自动推导lambda
  //[] 获取外部变量
  std::cout << "排序结果\n";
  for (int a : va1) {
    std::cout << a << " ";
  }
  std::cout << std::endl;

  int cc = 11;
  int count = 0;
  std::vector<int> v22{12, 34, 54, 22, 11};
  std::for_each(v22.begin(), v22.end(), [cc, &count](int a) {
    if (a > cc) {
      count++;
    }
  });
  std::cout << "大于11的数字个数:" << count << std::endl;
  int sum = std::accumulate(v22.begin(), v22.end(), 0); // 求和
  // 常用STL算法  排序 sort  查找 find find_if 求和 accumulate count_if 汇总
  // min_element max_element 求最大最小值

  std::ofstream outFile("1.md");
  if (!outFile.is_open()) {
    std::cout << "文件打开失败\n";
    throw std::runtime_error("文件打开失败");
  }
  outFile << "111111111\n";
  outFile << "222222222\n";
  outFile << "333333333\n";
  outFile.close();
}

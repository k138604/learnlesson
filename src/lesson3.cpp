#include "lesson3.h"
#include <cctype>
#include <iostream>
#include <string>
#include <vector>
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
  return 0;
}

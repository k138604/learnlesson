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
  // 可变长字符序列 string
  std::string s1 = "hello world";
  for (auto &c : s1) { // 遍历字符串  加const修饰不能修改
    c = std::toupper(c);
  }
  std::cout << "转换为大写:" << s1;
  std::cout << " '1' 是数字" << std::isdigit('1') << "\n";
  std::vector<std::string> v1 = {"12", "23", "34"};
  for (auto &i : v1) {
    std::cout << i << "\n";
  }

  return 0;
}

#include "lesson1.h"
#include <iomanip>
#include <iostream>

int lesson1() {
  int a = 0, b = 0;
  int total = 0;
  std::cout
      << "lesson1"
      << std::endl; // 换行并刷新缓冲区  慢  不要每次循环都刷新缓冲区 stdout
                    /*
                      if (std::cin >> a) {
                        total += a;
                        while (std::cin >> b) {
                          total += b;
                        }
                  
                      } else {
                        std::cout << "输入不满足要求。\n";
                      }
                      std::cout << "all numbers total is " << total << "\n";
                    */
  std::cout
      << "Please enter two numbers:"; // 换行不刷新缓冲区 快
                                      // 最后统一刷新std::cout << std::flush
  std::cin >> a >> b;
  std::cout << "a is " << a << ",b is " << b << ",sum is " << a + b << "."
            << std::endl;
  std::cout << "\\\\\\" << std::endl; // 转义
  // 使用原始字符串字面量，避免太多的转义 C++11 适合json串、路径、html、内嵌括号
  std::cout << R"(JSON: {"name":"Alice","age":25})" << std::endl;
  // 定界符 分隔符
  std::cout << R"custom(这个字符串包含(),需要使用分隔符)custom" << std::endl;
  std::cerr << "输出错误信息\n"; // 紧急信息无缓冲 stderr
  std::clog << "输出日志信息\n"; // 有缓冲  stderr
  lessontriangle();
  lesson99();
  return 0;
}

int lessontriangle() { // 输出星号三角
  for (int i = 1; i < 10; i++) {
    int a = 0;
    while (a < i) {
      std::cout << "*";
      if (a == i - 1) {
        std::cout << "\n";
        break;
      }
      a++;
    }
  }

  for (int i = 1; i < 10; i++) {
    std::cout << std::string(i, '*') << "\n";
  }

  return 0;
}

int lesson99() {                 // 输出99乘法表
  for (int i = 1; i < 10; i++) { // 三角
    for (int j = 1; j <= i; j++) {
      std::cout << j << "*" << i << "=" << std::setw(2) << i * j << " ";
    }
    std::cout << std::endl;
  }

  std::cout << std::endl;
  for (int i = 1; i <= 9; i++) { // 矩形
    for (int j = 1; j <= 9; j++) {
      std::cout << i << "*" << j << "=" << std::setw(2) << i * j << " ";
    }
    std::cout << std::endl;
  }
  return 0;
}

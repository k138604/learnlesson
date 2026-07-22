#include "lesson1.h"
#include "lesson2.h"
#include "lesson3.h"
#include <iostream>

int main() {
  try {

    std::cout << "开始学习C++和MAKE\n";
    lesson1();
    lesson2();
    lesson3();
  } catch (const std::runtime_error &e) { // 最常用异常
    std::cerr << "Runtime error: " << e.what() << std::endl;
    // 优雅处理错误
  } catch (const std::exception &e) {
    std::cerr << "Error: " << e.what() << std::endl;
  } catch (...) { // 捕获所有其他异常
    std::cerr << "Unknown error occurred" << std::endl;
  }

  return 0;
}

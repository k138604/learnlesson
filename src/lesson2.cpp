#include "lesson2.h"
#include <iostream>
#include <ostream>

int lesson2() {
  std::cout << "lesson2\n";
  // 初始化的几种方式
  int units_sold0 = 0;
  int units_sold1 = {0};
  int units_sold2{0}; // 列表初始化 后边还会解释
  int units_sold3(0);
  // 基础数据类型
  // bool、char、wchar_t、char16_t、char32_t、short、int、long、long
  // long、float、double、long double 无符号类型 unsigned  >=0 unsigned int
  // 可以缩写成unsigned 多行输出字符串字面量
  std::cout << "Hello"
               "World"
            << std::endl;
  // 变量定义后可以立即使用
  double price = 1.99, discount = price * 0.16;
  // 声明一个变量，不要显示初始化变量   使用其他文件里定义的变量，需要声明
  // 可以多次声明，只能定义一次
  extern int i;
  // 引用  引用与被引用的对象类型要一致
  int ival = 1024;
  int &refval =
      ival; // reval指向ival（是ival的别名）  引用并非对象，不能定义引用的引用，
  // 引用不是对象，没有实际地址，不能定义指向引用的指针
  // 引用不能被绑定到另一个对象，所以必须初始化
  // int &refVal2;  //引用必须被初始化，否则报错

  // 指针
  int *p2 = nullptr; // 空指针 推荐写法
  int *p3 = 0;       // 空指针   等价于int *p4 = NULL;
  int *p1 = &ival;   // 获取ival的地址  指针与被指向对象的类型必须一致

  std::cout << *p1 << std::endl; // 解引用* 获取对象内容

  // 两个指针可以用==比较，同一地址即为相等
  // void* 特殊指针类型 可存放任意对象的地址
  void *p5;
  double obj = 3.14, *pd = &obj;
  p5 = pd;
  // void*类型指针只能看到内存空间，不能直接操作空间内的存储对象
  int *p6, p7; // p6指针，p7是int
  // 指针也是对象，也有地址，所以可以指向指针的指针
  int e = 0;
  int *p8 = &e;
  int **pp8 = &p8; // 确保二级指针类型与赋值对象一致
  // 解引用两次获得原始内容
  int f = **pp8;

  // 指向指针的引用
  // 面对一条比较复杂的指针或引用的声明语句时，从右往左阅读有助于弄清楚它的真实含义
  int ii = 42;
  int *p;
  int *&r = p;
  r = &ii; // 另p指向i
  *r = 0;  // 解引用得到i,即p指向的对象,将i的值改为0
           // 注意：不能把变量直接赋值给指针，及时int变量等于0

  // const限定符  定义常量 挨着谁谁就不变
  const int bufSize = 1024; // 常量不能被改变 仅在当前文件内有效
  // 声明和定义都加上extern,所有文件都能使用这个常量
  // extern const int bufSize1;       // 声明
  // extern const int bufSize1 = 512; // 定义
  // const的引用  对常量的引用不能用来修改值  允许一个常量引用绑定一个非常量的值

  int j = 0;
  int *const p10 = &j; // 不能改变p10的值，顶层const,  常量指针
  const int ci = 42;
  const int *p11 = &ci; // 允许改变p11的值，底层const,指向常量的指针
  // 类型别名两种方式
  typedef double wages;
  using doub = double;

  // auto类型说明符  编译器通过初始值判断类型
  // 一条声明语句中只能有一个基本数据类型 decltype 类型指示符
  // 编译器分析表达式返回的类型，但不实际计算表达式 decltype(f()) sum = x;
  // sum的类型就是函数f的返回类型   f可以是表达式可以是变量

  // 类简介
  // 类通常定义在头文件中 类名与文件名保持一致
  // 防止头文件重复包含通用做法  预处理变量无视作用域规则
  // #ifndef HEEEE
  // #define HEEEE
  //  头文件内容
  // #endif
  // 第二种 非C++标准 老编译器不支持  依靠物理路径防止重复
  // 如果不同目录存在同一头文件，就会失效
  // #pragma once

  return 0;
}

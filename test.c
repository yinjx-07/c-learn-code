#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>//打招呼头文件std-标准 i-输入input o-输出output
//
//int main()
//{
//	printf("hehe\n");
//
//	return 0;
//}
//写出main函数
//主函数
//int main()//int-整型类型
//{
//	printf("hehe\n");                              //printf是库函数打印数据
//	return 0;//返回的的0
//}
                                                  //Ctrl F5快捷键运行文件/Fn Ctrl F5
//main函数是程序入口有且只有一个
//数据类型  
//整数-整型
//小数-浮点型
//字符串-字符型
//char-字符数据类型-1字节                        //8bit=1字节        1bit是二进制
// //short-短整型-2
//int-整形-4
//long-长整型-4   sizeof(long)
//long long-gengchang长整型-8
//float-单精度浮点数-4
//double-双精度浮点数-8
//char-1
//short-2
//
//int main()
//{
//	printf(" %zu\n", sizeof(char));
//		return 0;
//}
//类型用法
//int main()
//{
//	int age = 20;
//	double price = 66.6;
//
//	return 0;
// 
//}
//3.变量-变化的值 常量
//在大括号内部为局部变量int a
//在大括号外面为全局变量int b

//int b=20
//
//int main()
//{
//	//short age = 20;//年龄
//	//int high = 100;//身高
//	//float weight = 88.5;//体重
//	int a=10
//	return 0;
// 
//}
//int main()
//{
//	int a = 10;
//	printf("a=%d\n",a);
//                    //全局与局部相同时，局部优先
//	return 0;
//}

//int main()
//{
//	int num1 = 0;
//	int num2 = 0;                  //初始化//变量被创建时赋予一个值，否则会随机给一个值                            //输入两个整数
//	scanf("%d %d",&num1,&num2); 
//	int sum = num1 + num2;//求和
//	printf("%d\n", sum);//scanf_s是VS编译器自己提供的函数，其他编译器午无法使用
//	                                                     //scanf输入函数
//	return 0;
//}
//在源文件顶行放#define _CRT_SECURE_NO_WARNINGS

//在VS的安装路径有一个文件：
//newc++file.cpp的文件
//在VS工程中创建的.c或者.cpp文件时都是拷贝newc++file.cpp这个文件
//3.4变量作用域（scope)
//1.局部变量-局部变量所在局部范围
//int main()
//{
//	{
//		int a = 13;
//		printf("a%d\n", a);
//	}
//	printf("a%d\n",a)
//	return 0;
// }
//全局变量-是整个过程
//声名外部符号extern int a;
//变量的生命周期
//局部变量-作用域的开始与结束
//int main()
//{
//    {
//        int a = 100;
//        printf("a%d\n",a)
//    }
//    return 0;
//}
//全局变量-程序的开始与结束
//3.5常量
//字面常量 const 修饰的常变量
//#define 定义的标识符常量 枚举常量
//int main()
//{
//    30;//字面常量
//    'w';//字符常量
//    "abc";//字符串，字符常量
//    const int a = 10;//在C语言中，const修饰的a ，本质是变量，但不能直接修改，常量属性
//    a = 20;
//    printf("a%d\n", a);
//
//    return 0;
//}
//const int n = 10;
//int arr[n] = { 0 };
//define修饰常量
//#define MAX 100//标识符常量
//int main()
//{
//    printf("%d\n", MAX);//%s打印字符串
//    return 0;
//}
//枚举常量
// 
//enum Color
//{
//    //枚举常量
//    Red,
//    GRENT,
//    BULE,
//
//};
//int main()
//{
//    enum Color c=Red;
//
//    return 0;
//
//}
//字符串
#include <string.h>
//int main()
//{
//    //char 字符类型
//    //'a';
//    //char ch = 'a';
//    //字符串
//    //"anbh";//用双引号
//    char arr1[10] = "abcdef";//有\0转义字符，是字符串的结束标志，在计算字符串长度的时候、0是结束标志，不算做字符串内容
//    char arr2[] = { 'a','b','c','d','e','f','\0'};//无\0
//    char arr3[] = { 'a','b','c','d','e','f' };
//    int len = strlen(arr2);//string length求字符串长度的函数//strlen为库函数使用要有头文件
//    printf("%s\n", arr1);
//    printf("%s\n", arr2);
//    printf("%d\n", len);
//
//    return 0;//arr1内存布局：a b c d e f \0   arr2内存布局; a b c e d f
//}
//int main()
//{
//    printf("\\0\n");
//
//
//    return 0;
//}
//int main()
//{
//    printf("abc\n");//\n换行，下面多了一个空行，这里\转变了n的意思是转义符
//    return 0;
//
//}
//int main()
//{
//    printf("abcd\0ef");
//    return 0;
//}
//4.2转义字符
//三字母词 现在已经没有了
//??) --> ] 在一些编译器还存在因此要用转义符防止被解析
//??( --> [

//int main()
//{
//    printf(" % s\n", "are you ok\?\?)");
//
//    return 0;
//}
//转义字符简介
//1.\?在书写连续多个问号时使用，防止他们被解析三字母词
//2.\'用于表示字符常量'
//3.\"用于表示一个字符串内部的双引号
//4.\\用于表示一个反斜杠，防止它们被解释为一个转义序列符
//5.\a警告符号，蜂鸣
//6.\b退格符
//7.\f进纸符
//8.\n换行
//9.\r回车
//10.\t水平制表符
//11.\v垂直制表符
//12.\ddd-ddd表示1-3个八进制的数字，如：\130 X
//13.\xdd-dd表示2个十六进制数字，如\x30 0
//int main()
//{
//    //printf(" % s\n", "are you ok\?\?)");
//    //printf("%c\n", '\'');
//    //printf("abcd\\0ef\n");
//    //printf("abcd\0ef");
//    //printf("\a");
//    //printf("%c\n",'\130');
//    printf("%c\n",'\x60');
//    return 0;
//}
//%d - 打印整形
//%c - 打印字符
//%s - 打印字符串
//%f - 打印float类型的数据
//%lf - 打印doubt类型的数据
//%zu - 打印sizeof的返回值
//5.注释
//int main()
//{
//    //注释 - 注解
//    //解释/*   */--c语音注释不支持嵌套注释
//    /*int* p = NULL;*/
//
//    return 0;
//}
//6.选择语句(if else/switch）
//int main()
//{
//    int input = 0;
//    printf("要好好学习吗(1/0)？");
//    scanf("%d",&input);//
//    if (input == 1)
//    {
//        printf("好offer\n");
//
//    }
//    else
//    {
//        printf("卖红薯\n");
//    }
//    return 0;
//}
//7.循环语句(while for do...while)
//int main()
//{
//    int line = 0;
//    printf("加入比特\n");
//    scanf("%d", &line);
//    while (line < 20)
//    {
//        printf("写代码:%d\n", line);
//        line = line + 1;
//    }
//    if (line >= 20)
//    {
//        printf("好offer\n");
//    }
//    else
//    {
//        printf("继续努力");
//    }
//
//    return 0;
//
//}
//int Add(int x,int y)
//{
//    int z = 0;
//    z = x + y;
//    return z;
//}
//int main()
//{
//    int n1 = 0;
//    int n2 = 0;
//    scanf("%d %d", &n1,&n2);
//    int sum =Add(n1,n2);
//    printf("%d\n",sum);
//    return 0;
//}
//数组--一组相同类型元素集合
//int main()
//{
//   /* int arr[10] = { 1,2,3,4,5,6,7,8,9,15};
//    printf("%d\n", arr[8]);*/
//    char arr[7] = { 'a','b','c','d','e','f','g' };
//    int i = 0;
//    while (i < 7)
//    {
//        printf("%c\n", arr[i]);
//        i = i + 1;
//    }
//
//    return 0;
//}
//'0' - 
//操作符
//int main()
//{
//    int a = 7 / 2;
//    int b = 7 % 2;
//    printf("%d\n", a);
//    printf("%d\n", b);//除号两端都是整数执行整数除法，否则执行浮点数除法
//
//    return 0;
//}

//移位操作符-涉及二进制
// 
// 
// 
// 
// 
// 
//位操作符




//赋值操作符
////   =   -赋值
//int main()
//{
//    int a = 0;//初始化
//    a = 20;//赋值
//    a = a + 3;
//    a += 3;// 与a = a + 3相同
//
//    return 0;
//}
//单目操作符-只有一个操作数的操作符
//a+b
//+双目操作符
//int main()
//{
//    if(0);
//    {
//        printf("hehe\n");
//    }
//    return 0;
//}
//sizeof是单目操作符
//int main()
//{
//    int a = 10;
//    int b = a++;//后置++，先使用，再++
//    printf("%d\n", b);
//    printf("%d\n", a);
//    int n = (int)3.14;  //强制类型转换
//    printf("%d\n", n);
//
//    return 0;
//}
//关系操作符
//int main()
//{
//    int a = 1;
//    if (a == 2)
//    {
//        printf("hehe\n");
//
//    }
//
//    return 0;
//}

//逻辑操作符
//int main()
//{
//    int a = 0;
//    int b = 5;
//    /*if (a && b)
//    {
//        printf("%d\n",a);
//
//    }*/
//    if (a || b)
//    {
//        printf("hehe\n");
//    }
//    return 0;
//}

//条件操作符------三目操作符
//exp1?exp2:exp3-----------表达式1为真，则表达式2算，表达式3不算------表达式为假，则表达式2不算，表达式3算
//int main()
//{
//    int a = 10;
//    int b = 20;
//    int r = (a > b ? a : b);
//    printf("%d\n", r);
//
//
//    return 0;
// }
//int main()
//{
//    printf("hello world\n");
//    return 0;
//}
//int main()
//{
//    int a = 0;
//    scanf("%d", &a);
//    /*printf("hello world\r");
//    printf("\\");*/
//    a = 1 + a;
//
//    printf("%d", a);
//
//    return 0;
//}
//%nd----右对齐左补空格     %n-d     %.nf
//int main()
//{
//    float a = 3.1415926;
//    printf("%10.3f\n", a);
//    printf("%.3f", a);
//
//    return 0;
//}
//找最大
//int findMax(int arr[], int size)
//{
//	int max = arr[0];
//	for (int i = 1; i < size; i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	return max;
//
//}
//int main()
//{
//	int arr[] = { 23,77,45,89,56,34,67,89 };
//	int size = sizeof(arr) / sizeof(arr[0]);
//	int maxvalue = findMax(arr, size);
//	printf("数组的最大值为'%d'", maxvalue);
//
//
//
//	return 0;
//}
//指针
//int main()
//{
//    int a = 10;//向内存申请4字节，存储10
//    &a;//取地址
//    printf("%p\n", &a);
//    int* p = &a;//指针变量  地址----指针 存放地址变量就是指针
//    //int*----说明是指针--int说明指向对象为int类型
//    *p = 20;//解引用操作符，通过地址找到p中存放的对象
//
//    char ch = 'w';
//    char* pc = &ch;
//    return 0;
//}
//int main()
//{
//    printf("%zd\n", sizeof(char*));
//    printf("%zd\n", sizeof(float*));
//    printf("%zd\n", sizeof(int*));//指针大小=计算机位数
//    return 0;
//}

//C语言自定义类型
//结构体-----struct----单一类型组合
//struct Stu
//{
//    //成员变量
//    char name[20];
//    int age;
//    char sex[10];
//    char telr[12];
//};
//int main()
//{
//    struct Stu s = { "zhangsan","20","nan","13516684562"};
//    //结构体变量.成员名//结构体指针变量->成员名
//    printf("%s %d %s %s\n",s.name,s.age,s.sex,s.telr);
//    &s;
//    return 0;
//}
//分支语句循环语句
//语句--表达式语句
//顺序结构 选择结构 循环结构
//分支--if语句  switch语句
//循环语句--do while语句 while语句 for语句
//转向语句--break语句 goto语句 continue语句 return语句
//int main()
//{
//    if (3 == 7) {
//        printf("hehe\n");
//    }
//
//
//    return 0;
//}
//static
//修饰局部变量

//void test()
//{
//    static int a = 1;
//    a++;
//    printf("%d", a);
//
//}
//int main()
//{
//    int i = 0;
//    while (i < 10)
//    {
//        test();
//        i++;
//    }
//
//    return 0;
//}
//语句--表达式语句 函数调用语句 控制语句 复合语句 空语句
//分支语句
//if ()
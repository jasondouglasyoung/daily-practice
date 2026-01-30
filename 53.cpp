#include <iostream>

// C++循环结构示例程序
// 这个程序演示了C++中三种主要的循环结构

int main() {
    // 循环结构的作用：重复执行一段代码，直到满足特定条件
    
    std::cout << "=== 循环结构演示 ===\n" << std::endl;
    
    // 1. for循环 - 当知道循环次数时使用
    // 语法: for (初始化; 条件; 更新) { 循环体 }
    std::cout << "1. for循环示例: 从1数到5\n";
    for (int i = 1; i <= 5; i++) {
        // i = 1: 初始化计数器
        // i <= 5: 循环继续的条件
        // i++: 每次循环后更新计数器
        std::cout << "数字: " << i << std::endl;
    }
    std::cout << std::endl;
    
    // 2. while循环 - 当不知道确切循环次数，但知道循环条件时使用
    // 语法: while (条件) { 循环体 }
    std::cout << "2. while循环示例: 猜数字游戏\n";
    int secretNumber = 7;
    int guess = 0;
    
    std::cout << "猜猜我想的数字(1-10): ";
    std::cin >> guess;
    
    while (guess != secretNumber) {
        // 只要猜的数字不等于7，就继续循环
        std::cout << "猜错了，请再试一次: ";
        std::cin >> guess;
    }
    
    std::cout << "恭喜你，猜对了！\n" << std::endl;
    
    // 3. do-while循环 - 当循环体至少要执行一次时使用
    // 语法: do { 循环体 } while (条件);
    std::cout << "3. do-while循环示例: 计算平均值\n";
    int count = 0;
    double sum = 0, num;
    char continueInput;
    
    do {
        // 无论条件如何，至少执行一次
        std::cout << "请输入一个数字: ";
        std::cin >> num;
        
        sum += num;
        count++;
        
        std::cout << "是否继续输入? (y/n): ";
        std::cin >> continueInput;
        
    } while (continueInput == 'y' || continueInput == 'Y');
    
    if (count > 0) {
        std::cout << "平均值: " << (sum / count) << std::endl;
    }
    std::cout << std::endl;
    
    // 4. 循环控制语句示例
    std::cout << "4. 循环控制语句示例\n";
    
    // break语句 - 立即退出循环
    std::cout << "break语句示例: 打印到3后退出循环\n";
    for (int i = 1; i <= 10; i++) {
        if (i > 3) {
            break; // 当i大于3时，跳出循环
        }
        std::cout << i << " ";
    }
    std::cout << "\n" << std::endl;
    
    // continue语句 - 跳过当前循环，继续下一次循环
    std::cout << "continue语句示例: 跳过偶数\n";
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue; // 当i是偶数时，跳过当前循环
        }
        std::cout << i << " ";
    }
    std::cout << "\n" << std::endl;
    
    // 5. 嵌套循环示例
    std::cout << "5. 嵌套循环示例: 打印乘法表\n";
    for (int i = 1; i <= 9; i++) { // 外层循环控制行
        for (int j = 1; j <= i; j++) { // 内层循环控制列
            std::cout << j << "*" << i << "=" << i*j << "\t";
        }
        std::cout << "\n";
    }
    
    return 0;
}
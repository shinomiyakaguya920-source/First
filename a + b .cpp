#include <iostream> // 包含输入输出流库

int main() {
    // 定义两个变量用于存储输入的数字
    int a, b;
    int sum;

    // 提示用户输入
    std::cout << "请输入两个整数（用空格隔开）: ";
    
    // 从标准输入读取数据
    if (std::cin >> a >> b) {
        // 执行加法运算
        sum = a + b;

        // 输出结果
        std::cout << a << " + " << b << " = " << sum << std::endl;
    } else {
        std::cout << "输入错误，请输入有效的整数。" << std::endl;
    }
    //114514

    return 0; // 程序正常结束
}

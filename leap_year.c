#include <stdio.h>

int main() {
    int year;

    // 提示用户输入
    printf("请输入一个年份: ");

    // 读取用户输入，并进行基础的错误处理
    if (scanf("%d", &year) != 1) {
        printf("输入无效，请输入一个有效的整数年份。\n");
        return 1; // 返回非0值表示程序异常退出
    }

    // 判断闰年的核心逻辑
    // 规则：能被4整除且不能被100整除，或者能被400整除
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d年是闰年。\n", year);
    } else {
        printf("%d年是平年。\n", year);
    }

    return 0; // 程序正常结束
}
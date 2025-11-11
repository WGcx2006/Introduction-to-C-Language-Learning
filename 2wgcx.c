#include <stdio.h>

int main() {
    int year, month, day, total_days = 0;
    int month_days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; 
    
    //   获取输入
    printf("请输入日期,先输年再输月最后输日期");
    scanf("%d",&year);
    scanf(" %d",&month);
    scanf(" %d",&day);
    
    //   闰年判断：能被4整除但不能被100整除，或能被400整除
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        month_days[2] = 29; // 闰年2月29天！
    }
    
       
    for (int i = 1; i < month; i++) {
        total_days += month_days[i];
    }
    
    //   加上当月天数
    total_days += day;
    
    //   结果
    printf("%d年%d月%d日是当年的第%d天\n", year, month, day, total_days);
    return 0;
}
    
    
 
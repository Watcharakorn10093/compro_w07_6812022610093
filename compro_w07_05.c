#include <stdio.h>

int main() {
    int age, vip_level;
    float purchase_amount;
    int discount = 0;  // เริ่มต้นให้ไม่มีส่วนลด

    // รับข้อมูลจากผู้ใช้
    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter VIP level (1-5): ");
    scanf("%d", &vip_level);

    printf("Enter purchase amount: ");
    scanf("%f", &purchase_amount);

    // เงื่อนไขตรวจสอบส่วนลด (เรียงลำดับจากส่วนลดมากไปน้อย)
    if (vip_level == 5 || purchase_amount > 50000) {
        discount = 25;  // ส่วนลด 25%
    } else if (age > 60 || vip_level == 3 || vip_level == 4) {
        discount = 20;  // ส่วนลด 20%
    } else if ((age >= 30 && age <= 40) && purchase_amount > 2000) {
        discount = 15;  // ส่วนลด 15%
    } else if ((age >= 18 && age <= 25) && purchase_amount > 1000) {
        discount = 10;  // ส่วนลด 10%
    } else {
        discount = 0;  // ไม่ได้รับส่วนลด
    }

    // แสดงผล
    printf("\n--- Customer Info ---\n");
    printf("Age: %d | VIP Level: %d | Amount: %.2f THB\n", age, vip_level, purchase_amount);

    if (discount > 0) {
        printf("Discount received: %d%%\n", discount);
    } else {
        printf("No discount applied\n");
    }

    printf("Thank you for shopping with us!\n");

    return 0;
}

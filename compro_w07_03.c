#include <stdio.h>

int main() {
    int level;

    // รับค่าจากผู้ใช้
    printf("Enter level (1-4): ");
    scanf("%d", &level);

    // ตรวจสอบกรณีที่ level <= 0
    if (level <= 0) {
        printf("Level below 1 is not allowed\n"); // กรณีค่าที่น้อยเกินไป
    } 
    // ตรวจสอบกรณีที่ level > 4
    else if (level > 4) {
        printf("Level above 4 is not allowed\n"); // กรณีค่าที่มากเกินไป
    } 
    // ถ้าค่าอยู่ในช่วง 1-4 จะเข้าสู่ switch เพื่อตรวจระดับ
    else {
        switch (level) {
            case 1:
                printf("Beginner\n"); // เมื่อ level = 1
                break;
            case 2:
                printf("Intermediate\n"); // เมื่อ level = 2
                break;
            case 3:
                printf("Advanced\n"); // เมื่อ level = 3
                break;
            case 4:
                printf("Expert\n"); // เมื่อ level = 4
                break;
        }
    }

    return 0;
}

//การใช้ switch จะไม่สามารถจัดการค่าที่อยู่นอกเงื่อนไข (1-4) ได้โดยตรง จึงต้องเพิ่ม if...else ก่อนเพื่อควบคุมการเข้า switch//
//คำสั่ง break; สำคัญมาก เพราะช่วยให้โปรแกรมไม่ไหลต่อไปยัง case ถัดไป (เรียกว่า "fall-through")//
//การจัดลำดับ if -> else if -> else จะช่วยให้โค้ดอ่านง่ายและป้องกันข้อผิดพลาดในการทำงาน//
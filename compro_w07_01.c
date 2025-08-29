#include <stdio.h>

int main() {
    float score, bonus = 0.0, total;

    // รับคะแนนจากผู้ใช้
    printf("Enter your midterm score: ");
    scanf("%f", &score);

    // ตรวจสอบว่าคะแนน >= 50 หรือไม่
    if (score >= 50) {
        bonus = score * 0.05; // เพิ่ม 5%
    }

    total = score + bonus;

    // แสดงผลรวมคะแนน
    printf("Total score: %.2f\n", total);

    // แสดงข้อความสิ้นสุด
    printf("End of evaluation\n");

    return 0;
}

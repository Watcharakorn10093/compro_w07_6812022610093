#include <stdio.h>

int main() {
    int level;

    printf("Enter membership level (1-4): ");
    scanf("%d", &level);

    switch (level) {
        case 1:
            printf("Silver Member: 5%% discount\n");
            break;
        case 2:
            printf("Gold Member: 10%% discount + Reward points\n");
            break;
        case 3:
            printf("Platinum Member: 15%% discount + Reward points + Birthday gift\n");
            break;
        case 4:
            printf("Diamond Member: All benefits + VIP events\n");
            break;
        default:
            printf("Invalid membership level\n");
    }

    return 0;
}

//เปรียบเทียบ //if-else vs switch-case//

//if-else	                                       //switch-case                     
//ความยืดหยุ่น	//สูงกว่า รองรับเงื่อนไขซับซ้อน เช่น >, <	// จำกัดเฉพาะค่าคงที่ เช่น 1, 2, 3
//ความอ่านง่าย	//เข้าใจง่ายเมื่อกรณีไม่มาก	             //อ่านง่ายมากเมื่อมีกรณีหลายค่า (เช่น 1-4)
//การ maintain	//ยืดหยุ่นเมื่อมีเงื่อนไขใหม่เพิ่ม	      //ง่ายต่อการจัดการเมื่อค่าเป็นกลุ่มเฉพาะ
//ความเร็วในการทำงาน	//พอ ๆ กัน (สำหรับกรณีง่าย)//เร็วกว่านิดหน่อยสำหรับค่าที่เป็น int และไม่ซับซ้อน
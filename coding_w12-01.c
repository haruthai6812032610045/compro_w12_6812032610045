#include <stdio.h>

int main() {
    int x = 10;     // ประกาศตัวแปร x
    int *ptr;       // ประกาศ pointer

    // แสดงค่าก่อนเปลี่ยนแปลง (สีเขียว)
    printf("\033[32mBefore: x = %d\033[0m\n", x);

    ptr = &x;       // ให้ ptr ชี้ไปที่ x
    *ptr = 20;      // เปลี่ยนค่าที่ ptr ชี้ (คือค่าใน x) ให้เป็น 20

    // แสดงค่าหลังเปลี่ยนแปลง (สีเขียว)
    printf("\033[32mAfter: x = %d\033[0m\n", x);

    return 0;
}
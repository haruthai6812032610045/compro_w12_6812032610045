#include <stdio.h>

// ฟังก์ชัน swap ใช้ pointer เพื่อสลับค่า
void swap(int *a, int *b) {
    int temp = *a;  // \033[32mเก็บค่าที่ a ชี้อยู่\033[0m
    *a = *b;        // \033[32mใส่ค่าของ b ลงไปใน a\033[0m
    *b = temp;      // \033[32mใส่ค่าที่เก็บไว้ลงใน b\033[0m
}

int main() {
    int a = 5, b = 10;

    // \033[32mแสดงค่าก่อนสลับ\033[0m
    printf("\033[32mBefore swap: a = %d, b = %d\033[0m\n", a, b);

    swap(&a, &b);   // \033[32mส่งที่อยู่ของ a, b ให้ฟังก์ชัน swap\033[0m

    // \033[32mแสดงค่าหลังสลับ\033[0m
    printf("\033[32mAfter swap:  a = %d, b = %d\033[0m\n", a, b);

    return 0;
}
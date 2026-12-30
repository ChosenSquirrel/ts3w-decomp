extern "C" __attribute__((minsize)) void __thiscall sub_00C89730(char* p, volatile unsigned char a1, volatile unsigned char a2, volatile unsigned char a3, volatile unsigned char a4, volatile unsigned char a5, volatile unsigned char a6) {
    unsigned char x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned char x1 = a2;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned char*)(p + 50) = x0;
    unsigned char x2 = a3;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned char*)(p + 51) = x1;
    unsigned char x3 = a4;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned char*)(p + 52) = x2;
    unsigned char x4 = a5;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned char*)(p + 53) = x3;
    unsigned char x5 = a6;
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned char*)(p + 48) = x4;
    *(volatile unsigned char*)(p + 49) = x5;
}

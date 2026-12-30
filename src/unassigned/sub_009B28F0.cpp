extern "C" __attribute__((minsize)) void __thiscall sub_009B28F0(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned x0 = *(const volatile unsigned*)(p + 0);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 4);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(x3 + 0) = x2;
    unsigned x4 = *(const volatile unsigned*)(p + 12);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = a3;
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(x5 + 0) = x4;
    unsigned x6 = *(const volatile unsigned*)(p + 8);
    __asm__ volatile("" : "+a"(x6) : : "memory");
    unsigned x7 = a4;
    __asm__ volatile("" : "+c"(x7) : : "memory");
    *(volatile unsigned*)(x7 + 0) = x6;
}

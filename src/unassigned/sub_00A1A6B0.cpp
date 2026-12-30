extern "C" __attribute__((minsize)) void __thiscall sub_00A1A6B0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 92) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 96) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 100) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)(p + 104) = x4;
    unsigned x5 = *(const volatile unsigned*)(x0 + 16);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(p + 108) = x5;
    unsigned x6 = *(const volatile unsigned*)(x0 + 20);
    __asm__ volatile("" : "+a"(x6) : : "memory");
    *(volatile unsigned*)(p + 112) = x6;
}

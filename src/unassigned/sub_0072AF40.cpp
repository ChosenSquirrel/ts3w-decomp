extern "C" char* __thiscall sub_0072AF40(char* p, volatile unsigned a1, volatile unsigned a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 8) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x5 = a2;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = *(const volatile unsigned*)(x5 + 0);
    __asm__ volatile("" : "+d"(x6) : : "memory");
    *(volatile unsigned*)(p + 16) = x6;
    unsigned x7 = *(const volatile unsigned*)(x5 + 4);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    *(volatile unsigned*)(p + 20) = x7;
    unsigned x8 = *(const volatile unsigned*)(x5 + 8);
    __asm__ volatile("" : "+c"(x8) : : "memory");
    *(volatile unsigned*)(p + 24) = x8;
    return p;
}

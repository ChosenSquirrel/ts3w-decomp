extern "C" char* __thiscall sub_00456F30(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(x1 + 0);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 8) = x2;
    unsigned x3 = *(const volatile unsigned*)(x1 + 4);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 12) = x3;
    unsigned x4 = *(const volatile unsigned*)(x1 + 8);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 16) = x4;
    *(volatile unsigned*)(p + 0) = (unsigned)p;
    *(volatile unsigned*)(p + 4) = (unsigned)p;
    return p;
}

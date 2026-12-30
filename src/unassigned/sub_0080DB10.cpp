extern "C" __attribute__((minsize)) char* __thiscall sub_0080DB10(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 4) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 8);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 8) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 16);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 16) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x5 = *(const volatile unsigned*)(x0 + 20);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(p + 20) = x5;
    float f6 = *(float*)(x0 + 24);
    __asm__ volatile("" : "+t"(f6) : : "memory");
    *(float*)(p + 24) = f6;
    float f7 = *(float*)(x0 + 28);
    __asm__ volatile("" : "+t"(f7) : : "memory");
    *(float*)(p + 28) = f7;
    return p;
}

extern "C" __attribute__((minsize)) void __thiscall sub_007A9860(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    float f0 = *(float*)(p + 112);
    __asm__ volatile("" : "+t"(f0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(float*)(x1 + 0) = f0;
    unsigned x2 = *(const volatile unsigned*)(p + 108);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(x3 + 0) = x2;
    unsigned x4 = *(const volatile unsigned*)(p + 116);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    unsigned x5 = a3;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)(x5 + 0) = x4;
    unsigned x6 = *(const volatile unsigned*)(p + 120);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    unsigned x7 = a4;
    __asm__ volatile("" : "+d"(x7) : : "memory");
    *(volatile unsigned*)(x7 + 0) = x6;
}

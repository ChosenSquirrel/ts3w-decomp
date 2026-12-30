extern "C" __attribute__((minsize)) void __thiscall sub_009ADAA0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 124) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 128) = x2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 132) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 136) = x4;
}

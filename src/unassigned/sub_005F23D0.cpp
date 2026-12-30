extern "C" __attribute__((minsize)) void __thiscall sub_005F23D0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(p + 56);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(x0 + 0) = x1;
    unsigned x2 = *(const volatile unsigned*)(p + 60);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(x0 + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(p + 64);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)(p + 68);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(x0 + 8) = x3;
    *(volatile unsigned*)(x0 + 12) = x4;
}

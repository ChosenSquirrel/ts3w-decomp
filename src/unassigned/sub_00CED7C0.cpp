extern "C" __attribute__((minsize)) void __thiscall sub_00CED7C0(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 56) = x0;
    unsigned x1 = a2;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(x1 + 0);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 60) = x2;
    unsigned x3 = *(const volatile unsigned*)(x1 + 4);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 64) = x3;
    unsigned x4 = *(const volatile unsigned*)(x1 + 8);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 68) = x4;
    *(volatile unsigned char*)(p + 53) = 0x1u;
    *(volatile unsigned char*)(p + 54) = 0x0u;
}

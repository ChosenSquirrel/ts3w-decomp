extern "C" char* __thiscall sub_00D4D1D0(char* p, volatile unsigned a1, volatile unsigned a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFEFF6Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1088604u;
    unsigned x3 = *(const volatile unsigned*)(x2 + 0);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 8) = x3;
    unsigned x4 = *(const volatile unsigned*)(x2 + 4);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = a2;
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(p + 12) = x4;
    *(volatile unsigned*)(p + 16) = x5;
    return p;
}

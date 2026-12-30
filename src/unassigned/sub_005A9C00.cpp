extern "C" char* __thiscall sub_005A9C00(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFDE818u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a3;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a1;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 8) = x2;
    unsigned x4 = a2;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFDE844u;
    *(volatile unsigned*)(p + 16) = x3;
    *(volatile unsigned*)(p + 20) = x4;
    return p;
}

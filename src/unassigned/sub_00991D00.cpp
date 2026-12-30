extern "C" char* __thiscall sub_00991D00(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = (unsigned)(p + 8);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)0x011D4060 = x2;
    *(volatile unsigned*)(p + 0) = 0x104829Cu;
    *(volatile unsigned*)(x2 + 0) = 0x0u;
    *(volatile unsigned*)(p + 12) = 0x0u;
    return p;
}

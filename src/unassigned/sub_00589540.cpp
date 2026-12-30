extern "C" char* __thiscall sub_00589540(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFA1B84u;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 0) = 0xFCBE94u;
    *(volatile unsigned*)(p + 4) = 0xFCBE84u;
    *(volatile unsigned*)(p + 12) = 0x0u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = (unsigned)(p + 16);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    __atomic_exchange_n((unsigned*)x2, x1, __ATOMIC_SEQ_CST);
    return p;
}

extern "C" char* __thiscall sub_00D4D0B0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF39F8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 0) = 0x10885F0u;
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = (unsigned)(p + 24);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    __atomic_exchange_n((unsigned*)x3, x2, __ATOMIC_SEQ_CST);
    *(volatile unsigned char*)(p + 28) = 0x1u;
    *(volatile unsigned*)(p + 8) = 0x0u;
    return p;
}

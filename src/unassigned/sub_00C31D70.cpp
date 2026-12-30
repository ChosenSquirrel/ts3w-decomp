extern "C" char* __thiscall sub_00C31D70(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1076E70u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 8) = x2;
    *(volatile unsigned*)(p + 12) = x2;
    *(volatile unsigned*)(p + 16) = x2;
    *(volatile unsigned*)(p + 20) = 0x1076E58u;
    unsigned x3 = (unsigned)(p + 24);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    __atomic_exchange_n((unsigned*)x3, x2, __ATOMIC_SEQ_CST);
    return p;
}

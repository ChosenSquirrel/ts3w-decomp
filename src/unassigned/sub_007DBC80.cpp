extern "C" char* __thiscall sub_007DBC80(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x101A9D8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 8);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 4) = 0x0u;
    return p;
}

extern "C" char* __thiscall sub_0059ECC0(char* p, volatile unsigned a1, volatile unsigned a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0xFDDE44u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = (unsigned)(p + 8);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    __atomic_exchange_n((unsigned*)x2, x1, __ATOMIC_SEQ_CST);
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 12) = x3;
    return p;
}

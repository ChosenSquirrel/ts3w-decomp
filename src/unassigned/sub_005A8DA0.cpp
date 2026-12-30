extern "C" char* __thiscall sub_005A8DA0(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xF9A44Cu;
    *(volatile unsigned*)(p + 4) = 0xFA1B84u;
    *(volatile unsigned*)(p + 8) = 0xFF39F8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 12);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFDE71Cu;
    *(volatile unsigned*)(p + 4) = 0xFDE70Cu;
    *(volatile unsigned*)(p + 8) = 0xFDE6FCu;
    *(volatile unsigned*)(p + 16) = x2;
    return p;
}

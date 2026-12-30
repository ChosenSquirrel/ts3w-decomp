extern "C" char* __thiscall sub_00EC1F90(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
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
    unsigned x3 = a4;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 16) = x2;
    unsigned x4 = a2;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 20) = x3;
    unsigned x5 = a3;
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10F22D4u;
    *(volatile unsigned*)(p + 4) = 0x10F22C4u;
    *(volatile unsigned*)(p + 8) = 0x10F22B4u;
    *(volatile unsigned*)(p + 24) = x4;
    *(volatile unsigned*)(p + 28) = x5;
    return p;
}

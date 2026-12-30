extern "C" char* __thiscall sub_00EC17D0(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF39F8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 8) = 0xFEBF38u;
    *(volatile unsigned*)(p + 12) = 0xFA1B84u;
    *(volatile unsigned*)(p + 16) = 0xF9A44Cu;
    *(volatile unsigned*)(p + 20) = 0xFE1A5Cu;
    *(volatile unsigned*)(p + 24) = x2;
    unsigned x4 = a3;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10F21D8u;
    *(volatile unsigned*)(p + 8) = 0x10F21C8u;
    *(volatile unsigned*)(p + 12) = 0x10F21B8u;
    *(volatile unsigned*)(p + 16) = 0x10F21ACu;
    *(volatile unsigned*)(p + 20) = 0x10F21A8u;
    *(volatile unsigned*)(p + 28) = x3;
    *(volatile unsigned*)(p + 32) = x4;
    return p;
}

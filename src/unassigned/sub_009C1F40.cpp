extern "C" char* __thiscall sub_009C1F40(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFFBD20u;
    *(volatile unsigned*)(p + 4) = 0xFF39F8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 8);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 0) = 0x104F3F0u;
    *(volatile unsigned*)(p + 4) = 0x104F3A4u;
    *(volatile unsigned*)(p + 12) = 0x2u;
    return p;
}

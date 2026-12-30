extern "C" char* __thiscall sub_007E8090(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFB2C04u;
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
    *(volatile unsigned*)(p + 20) = x2;
    *(volatile unsigned*)(p + 32) = x2;
    *(volatile unsigned*)(p + 36) = x2;
    *(volatile unsigned*)(p + 28) = x2;
    *(volatile unsigned*)(p + 24) = x2;
    *(volatile unsigned*)(p + 0) = 0x101C838u;
    *(volatile unsigned*)(p + 40) = x2;
    *(volatile unsigned*)(p + 44) = x2;
    *(volatile unsigned*)(p + 48) = x2;
    *(volatile unsigned*)(p + 52) = 0x101C888u;
    *(volatile unsigned*)(p + 56) = x2;
    *(volatile unsigned*)(p + 60) = x2;
    *(volatile unsigned*)(p + 64) = x2;
    *(volatile unsigned*)(p + 68) = 0x101C868u;
    return p;
}

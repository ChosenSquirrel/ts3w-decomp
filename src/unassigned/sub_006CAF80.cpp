extern "C" char* __thiscall sub_006CAF80(char* p) {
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
    *(volatile unsigned*)(p + 0) = 0xFF5AACu;
    *(volatile unsigned*)(p + 48) = x2;
    *(volatile unsigned*)(p + 56) = x2;
    *(volatile unsigned*)(p + 40) = x2;
    *(volatile unsigned*)(p + 52) = x2;
    *(volatile unsigned*)(p + 44) = x2;
    *(volatile unsigned char*)(p + 60) = x2;
    *(volatile unsigned char*)(p + 61) = x2;
    return p;
}

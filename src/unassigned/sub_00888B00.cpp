extern "C" char* __thiscall sub_00888B00(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = 0;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x102D93Cu;
    *(volatile unsigned*)(p + 16) = x2;
    *(volatile unsigned*)(p + 20) = x2;
    *(volatile unsigned*)(p + 24) = x2;
    unsigned x3 = (unsigned)(p + 12);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(p + 32) = 0x1002A58u;
    *(volatile unsigned*)(x3 + 0) = x3;
    *(volatile unsigned*)(p + 16) = x3;
    *(volatile unsigned*)(p + 20) = x2;
    *(volatile unsigned char*)(p + 24) = x2;
    *(volatile unsigned*)(p + 28) = x2;
    *(volatile unsigned*)(p + 36) = x2;
    *(volatile unsigned*)(p + 40) = x2;
    *(volatile unsigned*)(p + 44) = x2;
    *(volatile unsigned*)(p + 48) = x2;
    return p;
}

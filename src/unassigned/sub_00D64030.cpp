extern "C" char* __thiscall sub_00444720(char*);

extern "C" char* __thiscall sub_00D64030(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFB2C04u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 8) = x2;
    *(volatile unsigned*)(p + 12) = x2;
    *(volatile unsigned*)(p + 16) = x2;
    *(volatile unsigned*)(p + 20) = x2;
    unsigned x3 = (unsigned)(p + 40);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(p + 32) = x2;
    *(volatile unsigned*)(p + 36) = x2;
    *(volatile unsigned*)(p + 28) = x2;
    *(volatile unsigned*)(p + 24) = x2;
    *(volatile unsigned*)(p + 0) = 0x10897E0u;
    sub_00444720((char*)x3);
    return p;
}

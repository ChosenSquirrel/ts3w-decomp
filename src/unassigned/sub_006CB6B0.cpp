extern "C" unsigned __thiscall sub_0079F710(char*);

extern "C" char* __thiscall sub_006CB6B0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 0) = 0xFF5B08u;
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 64) = x2;
    *(volatile unsigned*)(p + 68) = x2;
    *(volatile unsigned*)(p + 72) = x2;
    unsigned x3 = (unsigned)(p + 80);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(p + 76) = 0xFF5AF0u;
    sub_0079F710((char*)x3);
    return p;
}

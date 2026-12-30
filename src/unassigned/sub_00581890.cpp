extern "C" char* __thiscall sub_00581890(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF39F8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 8) = 0xFA1B84u;
    *(volatile unsigned*)(p + 12) = x2;
    unsigned x3 = 0;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFCB7ECu;
    *(volatile unsigned*)(p + 8) = 0xFCB7DCu;
    *(volatile unsigned*)(p + 16) = x3;
    *(volatile unsigned*)(p + 20) = x3;
    *(volatile unsigned*)(p + 24) = x3;
    return p;
}

extern "C" __attribute__((minsize)) char* __thiscall sub_008B45D0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFB2C04u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    double f2 = 0.0;
    __asm__ volatile("" : "+t"(f2));
    unsigned x3 = 0;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(p + 8) = x3;
    *(volatile unsigned*)(p + 12) = x3;
    *(volatile unsigned*)(p + 16) = x3;
    *(volatile unsigned*)(p + 20) = x3;
    *(double*)(p + 32) = f2;
    *(volatile unsigned*)(p + 24) = x3;
    *(volatile unsigned*)(p + 28) = x3;
    *(volatile unsigned*)(p + 40) = x3;
    *(volatile unsigned*)(p + 0) = 0x103AC80u;
    return p;
}

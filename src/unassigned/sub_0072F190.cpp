extern "C" char* __thiscall sub_0072F190(char* p, volatile unsigned a1, volatile unsigned a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFB21E8u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a1;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFFDB18u;
    *(volatile unsigned*)(p + 8) = x2;
    *(volatile unsigned*)(p + 12) = x3;
    return p;
}

extern "C" __attribute__((minsize)) char* __thiscall sub_007EE0D0(char* p, volatile unsigned char a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned char x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned char*)(p + 8) = x0;
    *(volatile unsigned*)(p + 0) = 0x101D964u;
    *(volatile unsigned*)(p + 4) = 0x0u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = (unsigned)(p + 12);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    __atomic_exchange_n((unsigned*)x2, x1, __ATOMIC_SEQ_CST);
    return p;
}

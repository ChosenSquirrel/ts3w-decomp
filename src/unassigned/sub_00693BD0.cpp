extern "C" __attribute__((minsize)) char* __thiscall sub_00693BD0(char* p, volatile unsigned a1, volatile unsigned char a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFEFF6Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned char x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF27D0u;
    *(volatile unsigned char*)(p + 8) = x2;
    return p;
}

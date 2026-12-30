extern "C" char* __thiscall sub_007C9420(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 8) = 0xFEBF38u;
    *(volatile unsigned*)(p + 0) = 0x10175FCu;
    *(volatile unsigned*)(p + 8) = 0x10175ECu;
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 12) = x2;
    *(volatile unsigned*)(p + 16) = x2;
    *(volatile unsigned*)(p + 20) = x2;
    *(volatile unsigned*)(p + 24) = 0x10175E0u;
    return p;
}

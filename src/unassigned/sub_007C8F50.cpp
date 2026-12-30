extern "C" char* __thiscall sub_007C8F50(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFA99FCu;
    *(volatile unsigned*)(p + 4) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 8);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 12) = x2;
    unsigned x4 = a3;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 16) = x4;
    *(volatile unsigned*)(p + 20) = x4;
    unsigned x5 = 0;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1017580u;
    *(volatile unsigned*)(p + 4) = 0x10555D4u;
    *(volatile unsigned*)(p + 24) = x3;
    *(volatile unsigned*)(p + 28) = x5;
    *(volatile unsigned char*)(p + 32) = 0x1u;
    *(volatile unsigned*)(p + 40) = x5;
    *(volatile unsigned*)(p + 44) = x5;
    return p;
}

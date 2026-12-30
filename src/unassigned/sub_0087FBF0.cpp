extern "C" char* __thiscall sub_0087FBF0(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0x1016EE4u;
    *(volatile unsigned*)(p + 20) = 0x1016ED4u;
    unsigned x1 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x1;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = 0x11C7E55u;
    *(volatile unsigned*)(p + 24) = 0x107396Cu;
    unsigned x2 = 0;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = (unsigned)(p + 28);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    __atomic_exchange_n((unsigned*)x3, x2, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 0) = 0x102BD70u;
    *(volatile unsigned*)(p + 24) = 0x102BD6Cu;
    return p;
}

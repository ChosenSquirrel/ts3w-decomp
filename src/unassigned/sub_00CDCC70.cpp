extern "C" char* __thiscall sub_00CDCC70(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107E790u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    *(volatile unsigned*)(p + 0) = 0x107FB60u;
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned short*)(p + 24) = x2;
    *(volatile unsigned short*)(p + 26) = x2;
    unsigned x3 = 0xFB96B4u;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 16) = x3;
    *(volatile unsigned*)(p + 48) = x3;
    *(volatile unsigned short*)(p + 56) = x2;
    *(volatile unsigned short*)(p + 58) = x2;
    *(volatile unsigned*)(p + 80) = x3;
    *(volatile unsigned short*)(p + 88) = x2;
    *(volatile unsigned short*)(p + 90) = x2;
    *(volatile unsigned*)(p + 112) = x3;
    *(volatile unsigned short*)(p + 120) = x2;
    *(volatile unsigned short*)(p + 122) = x2;
    *(volatile unsigned*)(p + 144) = x2;
    return p;
}

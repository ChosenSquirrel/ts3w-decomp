extern "C" char* __thiscall sub_00408890(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(x1 + 0);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 12) = x2;
    *(volatile unsigned*)(p + 0) = 0x11C7E54u;
    *(volatile unsigned*)(p + 4) = 0x11C7E54u;
    *(volatile unsigned*)(p + 8) = 0x11C7E56u;
    return p;
}

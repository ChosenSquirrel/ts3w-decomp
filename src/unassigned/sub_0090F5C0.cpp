extern "C" unsigned __thiscall sub_00406680(char*);

extern "C" char* __thiscall sub_0090F5C0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x10406CCu;
    *(volatile unsigned*)(p + 52) = 0xEBB8E525u;
    *(volatile unsigned*)(p + 56) = 0x10406A0u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 60) = x1;
    *(volatile unsigned*)(p + 64) = x1;
    *(volatile unsigned*)(p + 68) = x1;
    *(volatile unsigned*)(p + 72) = x1;
    *(volatile unsigned*)(p + 76) = 0x104068Cu;
    *(volatile unsigned*)(p + 80) = x1;
    *(volatile unsigned*)(p + 96) = 0x10406A4u;
    unsigned x2 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 84) = x2;
    *(volatile unsigned*)(p + 88) = x2;
    *(volatile unsigned*)(p + 92) = 0x11C7E55u;
    return p;
}

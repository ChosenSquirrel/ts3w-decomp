extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008EE830(char*);

extern "C" char* __thiscall sub_008EED60(char* a, volatile unsigned a1) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x103E5C0u;
    *(volatile unsigned*)(p + 52) = x1;
    unsigned x2 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 56) = 0xEBA93C76u;
    sub_008EE830((char*)x2);
    *(volatile unsigned*)(p + 612) = 0x103E598u;
    unsigned x4 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 600) = x4;
    *(volatile unsigned*)(p + 604) = x4;
    *(volatile unsigned*)(p + 608) = 0x11C7E55u;
    return p;
}

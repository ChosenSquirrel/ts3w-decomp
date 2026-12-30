extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008C2270(char*);

extern "C" char* __thiscall sub_008C2A10(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x103B5D8u;
    unsigned x1 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 56) = 0xEBA93C76u;
    sub_008C2270((char*)x1);
    *(volatile unsigned*)(p + 292) = 0x103B5C8u;
    unsigned x3 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 280) = x3;
    *(volatile unsigned*)(p + 284) = x3;
    *(volatile unsigned*)(p + 288) = 0x11C7E55u;
    return p;
}

extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008D7710(char*);

extern "C" char* __thiscall sub_008D7B50(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x103CEACu;
    unsigned x1 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 56) = 0xEBA93C76u;
    sub_008D7710((char*)x1);
    *(volatile unsigned*)(p + 316) = 0x103CE80u;
    unsigned x3 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 304) = x3;
    *(volatile unsigned*)(p + 308) = x3;
    *(volatile unsigned*)(p + 312) = 0x11C7E55u;
    return p;
}

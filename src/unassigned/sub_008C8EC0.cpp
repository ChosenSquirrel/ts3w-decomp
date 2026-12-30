extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008C8C40(char*);

extern "C" char* __thiscall sub_008C8EC0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x103C080u;
    unsigned x1 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 56) = 0x2C0FCACEu;
    sub_008C8C40((char*)x1);
    *(volatile unsigned*)(p + 184) = 0x0u;
    *(volatile unsigned*)(p + 204) = 0x103C05Cu;
    unsigned x3 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 192) = x3;
    *(volatile unsigned*)(p + 196) = x3;
    *(volatile unsigned*)(p + 200) = 0x11C7E55u;
    return p;
}

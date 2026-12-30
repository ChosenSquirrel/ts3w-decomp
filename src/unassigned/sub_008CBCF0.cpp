extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008CBA50(char*);

extern "C" char* __thiscall sub_008CBCF0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x103C630u;
    unsigned x1 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 56) = 0xEE94EB82u;
    sub_008CBA50((char*)x1);
    *(volatile unsigned*)(p + 376) = 0x0u;
    *(volatile unsigned*)(p + 396) = 0x103C604u;
    unsigned x3 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 384) = x3;
    *(volatile unsigned*)(p + 388) = x3;
    *(volatile unsigned*)(p + 392) = 0x11C7E55u;
    return p;
}

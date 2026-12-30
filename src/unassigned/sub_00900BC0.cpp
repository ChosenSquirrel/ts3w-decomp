extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_00900500(char*);

extern "C" char* __thiscall sub_00900BC0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x103EFF8u;
    unsigned x1 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 56) = 0x12E7ECEu;
    sub_00900500((char*)x1);
    *(volatile unsigned*)(p + 308) = 0x103EFD0u;
    unsigned x3 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 296) = x3;
    *(volatile unsigned*)(p + 300) = x3;
    *(volatile unsigned*)(p + 304) = 0x11C7E55u;
    return p;
}

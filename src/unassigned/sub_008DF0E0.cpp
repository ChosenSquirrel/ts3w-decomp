extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008DEAE0(char*);

extern "C" char* __thiscall sub_008DF0E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    *(volatile unsigned*)(p + 0) = 0x103D6A0u;
    unsigned x1 = (unsigned)(p + 64);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 56) = 0xEC0D41F4u;
    sub_008DEAE0((char*)x1);
    *(volatile unsigned*)(p + 660) = 0x103D674u;
    unsigned x3 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(p + 648) = x3;
    *(volatile unsigned*)(p + 652) = x3;
    *(volatile unsigned*)(p + 656) = 0x11C7E55u;
    return p;
}

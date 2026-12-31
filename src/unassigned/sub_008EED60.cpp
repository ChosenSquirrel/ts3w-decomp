// compiler: clang-cl /O1 /Oi- /GS-
extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008EE830(char*);

extern "C" char* __thiscall sub_008EED60(char* a, unsigned a1) {
    char* p = a;
    sub_00406680(a);
    unsigned x1 = (*(const volatile unsigned*)&a1);
    *(unsigned*)(p + 0) = 0x103E5C0u;
    *(unsigned*)(p + 52) = x1;
    unsigned x2 = (unsigned)(p + 64);
    *(unsigned*)(p + 56) = 0xEBA93C76u;
    sub_008EE830((char*)x2);
    *(unsigned*)(p + 612) = 0x103E598u;
    unsigned x4 = 0x11C7E54u;
    *(unsigned*)(p + 600) = x4;
    *(unsigned*)(p + 604) = x4;
    *(unsigned*)(p + 608) = 0x11C7E55u;
    return p;
}

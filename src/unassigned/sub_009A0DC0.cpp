// compiler: clang-cl /Os
extern "C" char* __thiscall sub_00500A30(char*);

extern "C" char* __thiscall sub_009A0DC0(char* a) {
    char* p = a;
    sub_00500A30(a);
    unsigned x1 = 0;
    *(unsigned*)(p + 16) = x1;
    *(unsigned*)(p + 20) = x1;
    *(unsigned*)(p + 24) = x1;
    *(unsigned*)(p + 28) = x1;
    *(unsigned*)(p + 40) = x1;
    *(unsigned*)(p + 44) = x1;
    *(unsigned*)(p + 48) = x1;
    *(unsigned*)(p + 52) = x1;
    *(unsigned*)(p + 56) = x1;
    *(unsigned*)(p + 72) = 0x104ADF0u;
    unsigned x2 = 0x11C7E54u;
    *(unsigned*)(p + 60) = x2;
    *(unsigned*)(p + 64) = x2;
    *(unsigned*)(p + 68) = 0x11C7E56u;
    return p;
}

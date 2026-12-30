// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_007098F0(char*);
extern "C" char* __thiscall sub_0058B2F0(char*);
extern "C" char* __thiscall sub_00EC6D30(char*);

extern "C" char* __thiscall sub_00EC9FE0(char* p) {
    *(volatile unsigned*)(p + 12) = 0x10F576Cu;
    char* member16 = p + 16;
    *(volatile unsigned*)p = 0x11C7E54u;
    *(volatile unsigned*)(p + 4) = 0x11C7E54u;
    *(volatile unsigned*)(p + 8) = 0x11C7E56u;
    sub_007098F0(member16);
    char* member32 = p + 32;
    *(volatile unsigned*)(p + 24) = 0x0u;
    *(volatile unsigned short*)(p + 28) = 0x3E8u;
    sub_0058B2F0(member32);
    char* member48 = p + 48;
    sub_00EC6D30(member48);
    return p;
}

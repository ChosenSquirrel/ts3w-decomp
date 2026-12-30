// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_004E2960(char*);

extern "C" char* __thiscall sub_004E1850(char* p) {
    char* member16 = p + 16;
    *(volatile unsigned*)p = 0x0u;
    *(volatile unsigned*)(p + 4) = 0x4u;
    *(volatile unsigned*)(p + 8) = 0x0u;
    *(volatile unsigned*)(p + 12) = 0xEA60u;
    sub_004E2960(member16);
    return p;
}

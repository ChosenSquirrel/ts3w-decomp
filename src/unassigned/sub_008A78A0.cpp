// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_008A78A0(char* p) {
    *(unsigned int*)(p + 0xC) = 0x103A620;
    *(unsigned int*)p = 0x11C7E54;
    *(unsigned int*)(p + 0x4) = 0x11C7E54;
    *(unsigned int*)(p + 0x8) = 0x11C7E56;
    return p;
}

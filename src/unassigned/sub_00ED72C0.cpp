// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_00ED72C0(char* p) {
    *(unsigned int*)p = 0;
    *(unsigned int*)(p + 0xC) = 0xFCB4E8;
    *(unsigned int*)(p + 0x10) = 0;
    *(unsigned char*)(p + 0x14) = 0x3;
    return p;
}

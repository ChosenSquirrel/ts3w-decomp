// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0086C300(char* p) {
    *(unsigned int*)(p + 0x4) = 0;
    *(unsigned int*)p = 0x102962C;
    return p;
}

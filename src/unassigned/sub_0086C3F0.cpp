// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0086C3F0(char* p) {
    *(unsigned int*)(p + 0x4) = 0;
    *(unsigned int*)p = 0x1029640;
    return p;
}

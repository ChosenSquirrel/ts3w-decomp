// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_007E81E0(char* p) {
    *(volatile unsigned int*)(p + 0x4) = 0x107396C;
    *(volatile unsigned int*)(p + 0x8) = 0;
    *(volatile unsigned int*)p = 0x101C8B8;
    *(volatile unsigned int*)(p + 0x4) = 0x101C81C;
    return p;
}

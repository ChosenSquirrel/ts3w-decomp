// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0091F8F0(char* p) {
    *(volatile unsigned int*)(p + 0x4) = 0x107396C;
    *(volatile unsigned int*)(p + 0x8) = 0;
    *(volatile unsigned int*)p = 0x1041ABC;
    *(volatile unsigned int*)(p + 0x4) = 0x1040EE0;
    return p;
}

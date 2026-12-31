// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
extern "C" char* __thiscall sub_0058B2F0(char* p) {
    unsigned int a = 0;
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned char*)(p + 0xC) = a;
    *(unsigned char*)(p + 0xD) = a;
    *(unsigned char*)(p + 0xE) = a;
    return p;
}

// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
extern "C" char* __thiscall sub_00A1B530(char* p) {
    unsigned int a = 0;
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned char*)(p + 0x10) = a;
    *(unsigned char*)(p + 0x11) = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = a;
    *(unsigned int*)(p + 0x20) = a;
    *(unsigned char*)(p + 0x24) = a;
    *(unsigned char*)(p + 0x25) = a;
    return p;
}

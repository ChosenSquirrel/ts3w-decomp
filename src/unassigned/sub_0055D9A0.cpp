// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
extern "C" char* __thiscall sub_0055D9A0(char* p) {
    unsigned x0 = 0;
    *(unsigned*)(p + 0) = x0;
    *(unsigned*)(p + 4) = x0;
    *(unsigned*)(p + 8) = x0;
    *(unsigned*)(p + 12) = 0xB828u;
    *(unsigned short*)(p + 16) = x0;
    *(unsigned short*)(p + 18) = x0;
    *(unsigned short*)(p + 20) = x0;
    return p;
}

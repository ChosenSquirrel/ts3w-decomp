// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_006DEA60(char* p) {
    *(volatile unsigned*)(p + 4) = (unsigned)p;
    *(volatile unsigned*)(p + 0) = (unsigned)p;
    *(volatile unsigned*)(p + 8) = 0x0u;
    return p;
}

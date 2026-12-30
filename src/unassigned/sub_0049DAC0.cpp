// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0049DAC0(char* p) {
    *(volatile unsigned*)(p + 4) = (unsigned)p;
    *(volatile unsigned*)(p + 0) = (unsigned)p;
    *(volatile unsigned*)(p + 1032) = 0x0u;
    *(volatile unsigned*)(p + 1036) = 0x7u;
    *(volatile unsigned char*)(p + 1040) = 0x1u;
    return p;
}

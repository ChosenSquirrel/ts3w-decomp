// compiler: clang-cl /O1 /clang:-mllvm /clang:-enable-shrink-wrap=false /clang:-mllvm /clang:-disable-copyprop
extern "C" void __stdcall sub_00574500(unsigned, unsigned);

extern "C" void __thiscall sub_00574990(char* self) {
    if (((*(const unsigned char*)(self + 0x50)) & 1) == 0) {
        sub_00574500(0, *(const unsigned short*)(self + 0x52));
        *(volatile unsigned short*)(self + 0x50) |= 1;
    }
}

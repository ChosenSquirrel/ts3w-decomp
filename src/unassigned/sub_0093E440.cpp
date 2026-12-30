// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00933D20();
extern "C" void __cdecl sub_00933D60(unsigned);

extern "C" unsigned __thiscall sub_0093E440(char* self, unsigned a1) {
    *(unsigned*)self = 0x10432DCu;
    sub_00933D20();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00933D60((unsigned)self);
    return (unsigned)self;
}

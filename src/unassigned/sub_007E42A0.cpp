// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005172A0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_007E42A0(char* self, unsigned a1) {
    *(unsigned*)self = 0x101BBC0u;
    *(unsigned*)(self + 4) = 0x101BBA8u;
    *(unsigned*)(self + 0x10) = 0x101BB58u;
    sub_005172A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

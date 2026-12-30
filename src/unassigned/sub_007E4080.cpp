// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005172A0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_007E4080(char* self, unsigned a1) {
    *(unsigned*)self = 0x101BA20u;
    *(unsigned*)(self + 4) = 0x101BA08u;
    *(unsigned*)(self + 0x10) = 0x101B9B8u;
    sub_005172A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

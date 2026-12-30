// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005182A0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_0077ECD0(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x100E4A0u;
    *(volatile unsigned*)(self + 4) = 0x100E378u;
    *(volatile unsigned*)(self + 0x250) = 0x100E300u;
    *(volatile unsigned*)(self + 0x2E0) = 0x100E2E4u;
    *(volatile unsigned*)(self + 0x2E0) = 0xFA1B78u;
    sub_005182A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

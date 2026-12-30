// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00515B30();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_0077EAE0(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x100E1F0u;
    *(volatile unsigned*)(self + 4) = 0x100E0C8u;
    *(volatile unsigned*)(self + 0x250) = 0x100E0ACu;
    *(volatile unsigned*)(self + 0x250) = 0xFA1B78u;
    sub_00515B30();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

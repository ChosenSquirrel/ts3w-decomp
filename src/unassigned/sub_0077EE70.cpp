// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00521AF0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_0077EE70(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x100E770u;
    *(volatile unsigned*)(self + 4) = 0x100E648u;
    *(volatile unsigned*)(self + 0x250) = 0x100E5D8u;
    *(volatile unsigned*)(self + 0x380) = 0x100E5B8u;
    *(volatile unsigned*)(self + 0x380) = 0xFA1B78u;
    sub_00521AF0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005172A0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_00535920(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0xFBE798u;
    *(volatile unsigned*)(self + 4) = 0xFBE780u;
    *(volatile unsigned*)(self + 0x10) = 0xFBE730u;
    *(volatile unsigned*)(self + 0x70) = 0xFBE70Cu;
    *(volatile unsigned*)(self + 0x70) = 0xFA1B78u;
    sub_005172A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005172A0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_00534840(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0xFBE0A8u;
    *(volatile unsigned*)(self + 4) = 0xFBE090u;
    *(volatile unsigned*)(self + 0x10) = 0xFBE040u;
    *(volatile unsigned*)(self + 0x70) = 0xFBE020u;
    *(volatile unsigned*)(self + 0x70) = 0xFA1B78u;
    sub_005172A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

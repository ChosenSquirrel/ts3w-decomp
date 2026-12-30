// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00893740();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_008732A0(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x102A45Cu;
    *(volatile unsigned*)(self + 8) = 0x102A458u;
    *(volatile unsigned*)(self + 0x14) = 0x102A454u;
    *(volatile unsigned*)(self + 0x14) = 0x102A418u;
    *(volatile unsigned*)0x011D9728u = 0;
    sub_00893740();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

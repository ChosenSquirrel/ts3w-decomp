// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00893740();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00A1CA00(char* self, unsigned a1) {
    *(unsigned*)self = 0x1058B1Cu;
    *(unsigned*)(self + 8) = 0x1058B18u;
    sub_00893740();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

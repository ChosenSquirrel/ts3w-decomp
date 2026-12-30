// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006D03A0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_006D95D0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFF6B24u;
    sub_006D03A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

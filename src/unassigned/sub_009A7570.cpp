// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0072F180();
extern "C" void __cdecl sub_004E4230(unsigned);

extern "C" unsigned __thiscall sub_009A7570(char* self, unsigned a1) {
    *(unsigned*)self = 0x104B3A0u;
    sub_0072F180();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E4230((unsigned)self);
    return (unsigned)self;
}

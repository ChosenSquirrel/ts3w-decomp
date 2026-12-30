// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00788FB0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_007890D0(char* self, unsigned a1) {
    *(unsigned*)self = 0x1010890u;
    *(unsigned*)(self + 8) = 0x1083A04u;
    sub_00788FB0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

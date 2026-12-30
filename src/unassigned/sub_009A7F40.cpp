// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_009A7EB0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_009A7F40(char* self, unsigned a1) {
    *(unsigned*)self = 0x104B5D8u;
    sub_009A7EB0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

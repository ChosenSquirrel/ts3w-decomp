// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0072F180();
extern "C" void __cdecl sub_004E4230(unsigned);

extern "C" unsigned __thiscall sub_0073B720(char* self, unsigned a1) {
    *(unsigned*)self = 0xFFF378u;
    sub_0072F180();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E4230((unsigned)self);
    return (unsigned)self;
}

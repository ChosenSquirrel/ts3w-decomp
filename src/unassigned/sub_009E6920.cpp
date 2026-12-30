// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00722C10();
extern "C" void __cdecl sub_004E4230(unsigned);

extern "C" unsigned __thiscall sub_009E6920(char* self, unsigned a1) {
    *(unsigned*)self = 0x1053838u;
    sub_00722C10();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E4230((unsigned)self);
    return (unsigned)self;
}

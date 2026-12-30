// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0080F3D0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00624E80(char* self, unsigned a1) {
    *(unsigned*)self = 0xFEBBC0u;
    *(unsigned*)(self + 4) = 0xFEBB98u;
    sub_0080F3D0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

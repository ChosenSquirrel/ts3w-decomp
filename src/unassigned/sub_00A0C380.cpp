// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00A19470();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00A0C380(char* self, unsigned a1) {
    *(unsigned*)self = 0x1056628u;
    sub_00A19470();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

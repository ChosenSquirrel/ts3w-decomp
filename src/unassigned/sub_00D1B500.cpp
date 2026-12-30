// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00D1B130();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00D1B500(char* self, unsigned a1) {
    *(unsigned*)self = 0x1084E90u;
    *(unsigned*)(self + 8) = 0x108604Cu;
    sub_00D1B130();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

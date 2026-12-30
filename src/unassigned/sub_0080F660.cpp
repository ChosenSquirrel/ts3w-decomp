// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0080F2F0();
extern "C" void __thiscall sub_00807AA0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_0080F660(char* self, unsigned a1) {
    *(unsigned*)self = 0x1020AE8u;
    *(unsigned*)(self + 4) = 0x1020AC4u;
    sub_0080F2F0();
    sub_00807AA0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0080C2E0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00624EF0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFEB970u;
    *(unsigned*)(self + 4) = 0xFEB94Cu;
    sub_0080C2E0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

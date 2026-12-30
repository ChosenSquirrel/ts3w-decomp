// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00565B40();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00570FA0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFC2548u;
    *(unsigned*)(self + 8) = 0xFC253Cu;
    *(unsigned*)(self + 0xC) = 0xFC2538u;
    sub_00565B40();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0054C130();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_005621A0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFC17E8u;
    sub_0054C130();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

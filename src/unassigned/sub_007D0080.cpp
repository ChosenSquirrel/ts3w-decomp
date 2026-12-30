// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_007CFED0();
extern "C" void __thiscall sub_004F08D0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_007D0080(char* self, unsigned a1) {
    *(unsigned*)self = 0x1017B00u;
    sub_007CFED0();
    sub_004F08D0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

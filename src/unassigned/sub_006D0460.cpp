// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006D0230();
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_006D0460(char* self, unsigned a1) {
    *(unsigned*)self = 0xFF6094u;
    sub_006D0230();
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

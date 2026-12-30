// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00CD3560();
extern "C" void __thiscall sub_00CEDD50(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00CD0280(char* self, unsigned a1) {
    *(unsigned*)self = 0x107E608u;
    *(unsigned*)(self + 8) = 0x1083A04u;
    sub_00CD3560();
    sub_00CEDD50(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

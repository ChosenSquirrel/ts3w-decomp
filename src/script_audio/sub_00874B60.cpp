// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00875280(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00874B60(char* self, unsigned a1) {
    *(unsigned*)self = 0x102A764u;
    *(unsigned*)(self + 4) = 0x102A760u;
    sub_00875280((void*)((unsigned)(self + 0x10)));
    *(unsigned*)0x011D972Cu = 0;
    *(unsigned*)(self + 4) = 0x107396Cu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);
extern "C" void __thiscall sub_00731CF0(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006D9230(char* self, unsigned a1) {
    sub_004E3F70(*(const unsigned*)(self + 0x28));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

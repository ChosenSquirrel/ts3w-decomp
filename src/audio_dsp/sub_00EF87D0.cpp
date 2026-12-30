// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00EDA8D0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00EF87D0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x40);
    *(unsigned*)self = 0x111D9E0u;
    sub_00EDA8D0((void*)val);
    *(unsigned*)self = 0x111DB94u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

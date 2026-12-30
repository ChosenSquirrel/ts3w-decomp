// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004E26E0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_007D2F70(char* self, unsigned a1) {
    *(unsigned*)self = 0x101A13Cu;
    *(unsigned*)(self + 4) = 0x101A12Cu;
    *(unsigned*)(self + 8) = 0x101A11Cu;
    sub_004E26E0((void*)((unsigned)(self + 0x10)));
    *(unsigned*)(self + 8) = 0xFF39F8u;
    *(unsigned*)(self + 4) = 0xFB2CBCu;
    *(unsigned*)self = 0xF9A44Cu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

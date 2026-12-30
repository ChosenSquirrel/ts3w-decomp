// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00472050(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009C1DD0(char* self, unsigned a1) {
    *(unsigned*)self = 0x104F378u;
    *(unsigned*)(self + 4) = 0x104F364u;
    *(unsigned*)(self + 8) = 0x104F354u;
    sub_00472050((void*)((unsigned)(self + 0x10)));
    *(unsigned*)(self + 8) = 0xFF39F8u;
    *(unsigned*)(self + 4) = 0xFA1B78u;
    *(unsigned*)self = 0xFB2FA0u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

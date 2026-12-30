// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0070AC30();
extern "C" void __thiscall sub_0070AA20(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0070ADE0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFFB074u;
    *(unsigned*)(self + 4) = 0xFFB070u;
    sub_0070AC30();
    sub_0070AA20((void*)((unsigned)(self + 0x10)));
    *(unsigned*)(self + 4) = 0x107396Cu;
    *(unsigned*)self = 0xFB2CBCu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

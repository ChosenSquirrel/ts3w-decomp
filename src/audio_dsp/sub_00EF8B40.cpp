// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00C0FD60(void*);
extern "C" void __thiscall sub_00ED7DD0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00EF8B40(char* self, unsigned a1) {
    sub_00C0FD60((void*)((unsigned)(self + 0x98)));
    sub_00ED7DD0((void*)((unsigned)(self + 0x5C)));
    *(unsigned*)self = 0x111DB94u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

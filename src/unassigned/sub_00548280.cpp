// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00547CF0();
extern "C" void __thiscall sub_00515B30(void*);
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_00548280(char* self, unsigned a1) {
    *(unsigned*)self = 0xFC06C0u;
    *(unsigned*)(self + 4) = 0xFC0598u;
    sub_00547CF0();
    sub_00515B30(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

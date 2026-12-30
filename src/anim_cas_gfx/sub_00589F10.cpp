// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00589CB0(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00589F10(char* self, unsigned a1) {
    *(unsigned*)self = 0xFCBEDCu;
    *(unsigned*)0x011CDCFCu = 0;
    sub_00589CB0((void*)((unsigned)(self + 0x10)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

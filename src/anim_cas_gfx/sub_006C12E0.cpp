// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_006C3550();
extern "C" void __thiscall sub_006C2330(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006C12E0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFF4250u;
    unsigned res = sub_006C3550();
    sub_006C2330((void*)res);
    *(unsigned*)self = 0xFF39F8u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

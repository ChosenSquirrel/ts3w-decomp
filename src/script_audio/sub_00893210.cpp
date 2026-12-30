// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00892ED0();
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00893210(char* self, unsigned a1) {
    *(unsigned*)self = 0x102F640u;
    sub_00892ED0();
    *(unsigned*)(self + 0x10) = 0;
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

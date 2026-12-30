// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_004E1670(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00598870(char* self, unsigned a1) {
    *(unsigned*)self = 0xFD9690u;
    *(unsigned*)0x011CE2C0u = 0;
    sub_004E1670((void*)((unsigned)(self + 0x18)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

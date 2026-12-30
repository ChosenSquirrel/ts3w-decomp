// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00D1B270();
extern "C" void __thiscall sub_006A0850(void*, unsigned);
extern "C" void __thiscall sub_00D1B130(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00D22D50(char* self, unsigned a1) {
    *(unsigned*)self = 0x10858C8u;
    *(unsigned*)(self + 8) = 0x108604Cu;
    sub_00D1B270();
    sub_006A0850((void*)((unsigned)(self + 0x58)), *(const unsigned*)(self + 0x64));
    sub_00D1B130(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

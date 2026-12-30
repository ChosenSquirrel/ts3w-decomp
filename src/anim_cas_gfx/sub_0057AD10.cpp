// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0057A970();
extern "C" void __thiscall sub_0057FF30(void*);
extern "C" void __thiscall sub_006A0850(void*, unsigned);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0057AD10(char* self, unsigned a1) {
    *(unsigned*)self = 0xFC3130u;
    sub_0057A970();
    sub_0057FF30((void*)((unsigned)(self + 0x54)));
    sub_006A0850((void*)((unsigned)(self + 0x2C)), *(const unsigned*)(self + 0x38));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

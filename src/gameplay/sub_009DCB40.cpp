// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_006A0850(void*, unsigned);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009DCB40(char* self, unsigned a1) {
    sub_006A0850((void*)((unsigned)(self + 0x30)), *(const unsigned*)(self + 0x3C));
    *(unsigned*)self = 0xFA1B78u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

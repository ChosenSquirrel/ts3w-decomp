// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004E1670(void*);
extern "C" void __thiscall sub_004E42E0(void*);
extern "C" void __thiscall sub_004018A0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0072E470(char* self, unsigned a1) {
    *(unsigned*)self = 0xFFD9F8u;
    sub_004E1670((void*)((unsigned)(self + 0x38)));
    sub_004E42E0((void*)((unsigned)(self + 0x14)));
    sub_004018A0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

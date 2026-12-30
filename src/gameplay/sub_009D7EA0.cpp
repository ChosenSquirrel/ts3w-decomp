// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_009D7980(void*);
extern "C" void __thiscall sub_004E1670(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009D7EA0(char* self, unsigned a1) {
    *(unsigned*)self = 0x1051AC0u;
    *(unsigned*)(self + 4) = 0x1051AB8u;
    sub_009D7980((void*)((unsigned)(self + 0x74)));
    sub_004E1670((void*)((unsigned)(self + 0x38)));
    *(unsigned*)(self + 4) = 0x1051AA8u;
    *(unsigned*)self = 0x1051A74u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

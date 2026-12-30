// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004E1670(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_005995A0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFD97A4u;
    sub_004E1670((void*)((unsigned)(self + 8)));
    *(unsigned*)self = 0xFD9748u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

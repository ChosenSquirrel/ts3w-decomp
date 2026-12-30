// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00A82D80(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00A83450(char* self, unsigned a1) {
    *(unsigned*)self = 0x10621BCu;
    sub_00A82D80((void*)((unsigned)(self + 8)));
    *(unsigned*)self = 0xFB2CBCu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00445470(void*);
extern "C" void __cdecl sub_004E4230(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_007E84B0(char* self, unsigned a1) {
    sub_00445470((void*)((unsigned)(self + 8)));
    *(unsigned*)self = 0xFB84D0u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E4230((unsigned)self);
    return (unsigned)self;
}

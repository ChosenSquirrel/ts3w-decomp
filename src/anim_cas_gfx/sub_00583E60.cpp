// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005827B0();
extern "C" void __thiscall sub_0081F320(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00583E60(char* self, unsigned a1) {
    *(unsigned*)self = 0xFCBA70u;
    sub_005827B0();
    sub_0081F320((void*)((unsigned)(self + 4)));
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

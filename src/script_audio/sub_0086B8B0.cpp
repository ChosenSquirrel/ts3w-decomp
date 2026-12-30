// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0086B0F0(void*);
extern "C" void __thiscall sub_008A2560(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0086B8B0(char* self, unsigned a1) {
    *(unsigned*)self = 0x10293F8u;
    *(unsigned*)(self + 4) = 0x10293E8u;
    *(unsigned*)(self + 8) = 0x10293E4u;
    sub_0086B0F0((void*)((unsigned)(self + 0x4F0)));
    sub_008A2560(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

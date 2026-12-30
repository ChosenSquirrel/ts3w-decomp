// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005BD060();
extern "C" void __thiscall sub_00D30050(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_005BD160(char* self, unsigned a1) {
    *(unsigned*)self = 0xFE26E8u;
    sub_005BD060();
    sub_00D30050((void*)((unsigned)(self + 0x28)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

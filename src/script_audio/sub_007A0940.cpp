// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_007A0E60(void*);
extern "C" void __thiscall sub_0079B080(void*);
extern "C" void __thiscall sub_00799DC0(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_007A0940(char* self, unsigned a1) {
    sub_007A0E60((void*)((unsigned)(self + 0x1D8)));
    sub_0079B080((void*)((unsigned)(self + 0x148)));
    sub_00799DC0((void*)((unsigned)(self + 0x18)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

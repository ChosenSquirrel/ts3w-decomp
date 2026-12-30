// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_006170C0(void*);
extern "C" void __thiscall sub_00610650(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00589040(char* self, unsigned a1) {
    sub_006170C0((void*)((unsigned)(self + 0x1568)));
    sub_00610650((void*)((unsigned)(self + 0x10)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

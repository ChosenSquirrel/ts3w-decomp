// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00749850(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00934710(char* self, unsigned a1) {
    *(unsigned*)self = 0x1042BD4u;
    sub_00749850((void*)((unsigned)(self + 0x48)));
    sub_00749850((void*)((unsigned)(self + 0x38)));
    sub_00749850((void*)((unsigned)(self + 0x28)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

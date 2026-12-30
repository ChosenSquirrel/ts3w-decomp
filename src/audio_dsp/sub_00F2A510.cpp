// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004E1670(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00F2A510(char* self, unsigned a1) {
    *(unsigned*)self = 0x113855Cu;
    sub_004E1670((void*)((unsigned)(self + 0x18)));
    *(unsigned*)self = 0x113863Cu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

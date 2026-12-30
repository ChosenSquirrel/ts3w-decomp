// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004E87F0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00779280(char* self, unsigned a1) {
    *(unsigned*)self = 0x100DE40u;
    sub_004E87F0((void*)((unsigned)(self + 4)));
    *(unsigned*)self = 0x112C100u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

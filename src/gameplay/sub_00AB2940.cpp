// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00C16FD0(void*);
extern "C" void __cdecl sub_00AE00F0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00AB2940(char* self, unsigned a1) {
    sub_00C16FD0((void*)((unsigned)(self + 0xC)));
    *(unsigned*)self = 0xF9A44Cu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00AE00F0((unsigned)self);
    return (unsigned)self;
}

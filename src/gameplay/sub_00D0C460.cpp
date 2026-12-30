// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00D0BEF0();

extern "C" unsigned char __thiscall sub_00D0C460(char* self, unsigned a1, unsigned a2) {
    if (__builtin_expect((*(const unsigned*)(self + 0xC4)) != 0, 0)) {
        *(unsigned char*)(self + 0xE8) = 0;
        return (unsigned char)1;
    }
    sub_00D0BEF0();
    *(unsigned char*)(self + 0xE8) = 0;
    return (unsigned char)1;
}

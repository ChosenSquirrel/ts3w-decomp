// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00AB24D0();

extern "C" unsigned __thiscall sub_00AB2650(char* self) {
    if (__builtin_expect((*(const unsigned char*)self) != 0, 0)) return *(const unsigned*)(self + 0x18);
    sub_00AB24D0();
    return *(const unsigned*)(self + 0x18);
}

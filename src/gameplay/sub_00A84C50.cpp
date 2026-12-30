// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006FD6B0();
extern "C" void __thiscall sub_00AE0730(void*);

extern "C" void __thiscall sub_00A84C50(char* self) {
    sub_006FD6B0();
    if (__builtin_expect((*(const unsigned*)(self + 0x230)) != 0, 0)) return;
    if (__builtin_expect((*(const unsigned*)(self + 0x214)) == 0, 0)) return;
    if (__builtin_expect((*(const unsigned char*)((char*)(*(const unsigned*)(self + 0x214)) + 0x3D6)) == 0, 0)) return;
    sub_00AE0730((void*)(*(const unsigned*)(self + 0x214)));
}

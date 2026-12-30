// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00F4E9C0(char* self) {
    if ((*(const unsigned*)(self + 4)) != 0) {
        using Fn = void (__cdecl*)(unsigned);
        (*(Fn*)0x00F956F4u)(*(const unsigned*)(self + 4));
        *(unsigned*)(self + 4) = 0;
    }
    if ((*(const unsigned*)self) == 0) return;
    *(unsigned*)self = 0;
}

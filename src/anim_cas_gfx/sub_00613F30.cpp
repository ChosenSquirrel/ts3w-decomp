// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00610390(void*, unsigned);

extern "C" void __thiscall sub_00613F30(char* self) {
    if ((*(const unsigned*)(self + 8)) == 0) return;
    if ((*(const unsigned*)0x011CECC8u) == 0) return;
    sub_00610390((void*)(*(const unsigned*)0x011CECC8u), (unsigned)self);
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
}

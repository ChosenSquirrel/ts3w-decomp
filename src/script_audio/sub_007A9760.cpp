// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_007A9760(char* self) {
    return *(const volatile unsigned*)((char*)(*(const volatile unsigned*)(self + 4)) + *(const volatile unsigned*)self);
}

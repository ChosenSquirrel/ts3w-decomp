// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00F4E990(char* self) {
    if ((*(const unsigned*)self) == 0) {
        if ((*(const unsigned*)(self + 4)) == 0) return;
    }
    *(volatile unsigned*)0x00000000u = 0;
}

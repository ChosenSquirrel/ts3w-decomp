// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0045CF20(char* self, unsigned a1, unsigned a2) {
    if (a1 != 0x12Du) return;
    *(volatile unsigned char*)(self + 0x20) = (unsigned char)((unsigned char)(a2 != 0));
}

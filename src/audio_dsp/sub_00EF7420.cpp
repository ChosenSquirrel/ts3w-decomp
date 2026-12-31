// compiler: clang-cl /O1 /clang:-mllvm /clang:-enable-shrink-wrap=false /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00ED7230(void*, unsigned, unsigned);

extern "C" void __thiscall sub_00EF7420(char* self) {
    if ((*(const unsigned*)(self + 0x30)) != 0) {
        sub_00ED7230((void*)(*(const unsigned*)(self + 4)), *(const unsigned*)(self + 0x30), 0);
        *(volatile unsigned*)(self + 0x30) = 0;
    }
}

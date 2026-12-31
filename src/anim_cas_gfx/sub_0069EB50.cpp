// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __stdcall sub_0069E950(unsigned);

extern "C" void __thiscall sub_0069EB50(char* self) {
    if ((*(const unsigned*)(self + 0xF0)) == 3) {
        sub_0069E950(0);
        *(unsigned*)(self + 0xEC) = 0;
    }
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_009F5560(char* self) {
    if ((*(const unsigned*)(self + 0x10)) != 0) {
        using Fn = void (__stdcall*)(unsigned, unsigned, unsigned, unsigned);
        (*(Fn*)0x00F95994u)(*(const unsigned*)(self + 0x10), 0, 0, 0);
        *(unsigned*)(self + 0x10) = 0;
    }
    *(unsigned char*)(self + 9) = 0;
}

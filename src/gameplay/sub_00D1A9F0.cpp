// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char __cdecl sub_00791110();

extern "C" unsigned char __thiscall sub_00D1A9F0(char* self) {
    *(volatile unsigned*)(self + 0x10) = 1;
    unsigned char res = sub_00791110();
    *(volatile unsigned char*)(self + 0x14) = (unsigned char)((unsigned char)(((unsigned char)res) == 0));
    return (unsigned char)1;
}

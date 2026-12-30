// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char __thiscall sub_006F40B0(void*);

extern "C" void __thiscall sub_007EAE70(char* self) {
    if (__builtin_expect((*(const unsigned char*)(self + 0x21)) != 0, 0)) return;
    if (__builtin_expect((*(const unsigned char*)(self + 0x22)) != 0, 0)) return;
    unsigned val = *(const unsigned*)(self + 0x1C);
    *(unsigned char*)(self + 0x22) = 1;
    unsigned char res = sub_006F40B0((void*)val);
    if (__builtin_expect(((unsigned char)res) == 0, 0)) return;
    *(unsigned char*)(self + 0x21) = 1;
}

// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00C33550();
extern "C" void __thiscall sub_00C32B50(void*);

extern "C" unsigned __thiscall sub_00C337F0(char* self) {
    if ((*(const unsigned char*)(self + 0x34)) == 0) return *(const unsigned*)(self + 0x30);
    sub_00C33550();
    sub_00C32B50(self);
    *(unsigned char*)(self + 0x34) = 0;
    return *(const unsigned*)(self + 0x30);
}

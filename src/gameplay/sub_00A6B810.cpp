// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00A6ACE0();

extern "C" void __thiscall sub_00A6B810(char* self) {
    if ((*(const unsigned char*)(self + 0xD)) == 0) return;
    sub_00A6ACE0();
    *(unsigned char*)(self + 0xD) = 0;
}

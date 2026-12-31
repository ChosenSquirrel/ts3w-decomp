// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00A9D760();

extern "C" unsigned __thiscall sub_00A9DC50(char* self) {
    unsigned res = 0;
    if ((*(const unsigned*)(self + 0x68)) == 0) {
        sub_00A9D760();
    }
    return *(const volatile unsigned*)(self + 0x68);
}

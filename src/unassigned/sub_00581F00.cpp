// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00581D80();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __thiscall sub_00581F00(char* self) {
    *(unsigned*)self = 0xFCB7ECu;
    *(unsigned*)(self + 8) = 0xFCB7DCu;
    sub_00581D80();
    if ((*(const unsigned*)(self + 0x18)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x18));
    }
    *(unsigned*)(self + 8) = 0xFB2CBCu;
    *(unsigned*)self = 0xFF39F8u;
}

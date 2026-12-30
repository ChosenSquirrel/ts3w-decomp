// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_007243B0();
extern "C" unsigned __thiscall sub_0060FCE0(void*);

extern "C" unsigned __thiscall sub_00724810(char* self) {
    unsigned res = 0;
    if ((*(const unsigned*)(self + 8)) != 0) {
        sub_007243B0();
    }
    *(unsigned*)(self + 0x14) = 0;
    *(unsigned*)(self + 0x18) = 0;
    unsigned val = sub_0060FCE0((void*)(*(const unsigned*)0x011CECC8u));
    *(unsigned char*)(self + 4) = 0;
    return val;
}

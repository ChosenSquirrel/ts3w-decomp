// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00728690(void*);

extern "C" unsigned __cdecl sub_00728880(void) {
    unsigned res = sub_004E3F90(0x3A8u, 0xFFD450u, 0, 0, 0, 0);
    if (res == 0) return 0;
    return sub_00728690((void*)res);
}

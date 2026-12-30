// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_009172B0(void*);

extern "C" unsigned __cdecl sub_0091C420(void) {
    unsigned res = sub_004E3F90(0x398u, 0xFFC9F4u, 0, 0, 0, 0);
    if (res == 0) return 0;
    return sub_009172B0((void*)res);
}

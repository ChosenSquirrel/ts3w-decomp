// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_005A0ED0(void*);

extern "C" unsigned __cdecl sub_005A11D0(void) {
    unsigned res = sub_004E3F90(0x68u, 0xFDE0FCu, 0, 0, 0, 0);
    if (res == 0) return 0;
    return sub_005A0ED0((void*)res);
}

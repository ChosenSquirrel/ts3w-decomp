extern "C" unsigned __cdecl sub_00D8AE20();

extern "C" unsigned __cdecl sub_00D9A520() {
    *(unsigned*)0x11EE5A4 = 0x11944C8;
    [[clang::musttail]] return sub_00D8AE20();
}

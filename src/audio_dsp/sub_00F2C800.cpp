extern "C" unsigned __cdecl sub_00F2E0E0();
extern "C" void __cdecl sub_00F2E0F0();
extern "C" void __cdecl sub_00F2D770();

extern "C" void __cdecl sub_00F2C800() {
    *(unsigned*)0x120B4C0 = sub_00F2E0E0();
    sub_00F2E0F0();
    [[clang::musttail]] return sub_00F2D770();
}

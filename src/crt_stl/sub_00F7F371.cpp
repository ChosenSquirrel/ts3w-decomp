extern "C" void __cdecl sub_00F7F7C4();
extern "C" void __cdecl sub_00F7F0B1();

extern "C" void __cdecl sub_00F7F371() {
    sub_00F7F7C4();
    [[clang::musttail]] return sub_00F7F0B1();
}

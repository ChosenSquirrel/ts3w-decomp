extern "C" void __cdecl sub_00D00D30();
extern "C" void __cdecl sub_00CD9FD0();

extern "C" void __cdecl sub_00CEF650() {
    sub_00D00D30();
    [[clang::musttail]] return sub_00CD9FD0();
}

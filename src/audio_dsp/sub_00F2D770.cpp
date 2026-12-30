extern "C" void __cdecl sub_00F30210();
extern "C" void __cdecl sub_00F30360();

extern "C" void __cdecl sub_00F2D770() {
    sub_00F30210();
    [[clang::musttail]] return sub_00F30360();
}

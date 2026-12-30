extern "C" void __cdecl sub_00CFA440();
extern "C" void __cdecl sub_00CD84F0();

extern "C" void __cdecl sub_00CEF660() {
    sub_00CFA440();
    [[clang::musttail]] return sub_00CD84F0();
}

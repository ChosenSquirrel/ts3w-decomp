extern "C" int __stdcall sub_004E1330() {
    using F = int (__stdcall *)();
    [[clang::musttail]] return (*(F*)0x00F95120)();
}

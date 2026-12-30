extern "C" int __stdcall sub_00F7FA88() {
    using F = int (__stdcall *)();
    [[clang::musttail]] return (*(F*)0x00F959B4)();
}

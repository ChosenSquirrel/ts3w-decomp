extern "C" int __stdcall sub_00F7CCE8() {
    using F = int (__stdcall *)();
    [[clang::musttail]] return (*(F*)0x00F9580C)();
}

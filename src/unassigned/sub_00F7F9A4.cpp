extern "C" int __stdcall sub_00F7F9A4(int a0, int a1, int a2, int a3) {
    using F = int (__stdcall *)(int, int, int, int);
    return (*(F*)0x00F950FC)(a0, a1, a2, a3);
}

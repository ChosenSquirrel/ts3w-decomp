extern "C" int __stdcall sub_00F7F9B0(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    using F = int (__stdcall *)(int, int, int, int, int, int, int);
    return (*(F*)0x00F95930)(a0, a1, a2, a3, a4, a5, a6);
}

extern "C" int __stdcall sub_00F7FA3A(int a0, int a1, int a2, int a3, int a4) {
    using F = int (__stdcall *)(int, int, int, int, int);
    return (*(F*)0x00F95A1C)(a0, a1, a2, a3, a4);
}

extern "C" int __stdcall sub_00F7FA16(int a0, int a1) {
    using F = int (__stdcall *)(int, int);
    return (*(F*)0x00F95A04)(a0, a1);
}

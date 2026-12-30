extern "C" int __stdcall sub_00F7FA64(int a0, int a1, int a2) {
    using F = int (__stdcall *)(int, int, int);
    return (*(F*)0x00F95A38)(a0, a1, a2);
}

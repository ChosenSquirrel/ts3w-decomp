extern "C" int __stdcall sub_00F7F9BC(int a0, int a1, int a2, int a3) {
    using F = int (__stdcall *)(int, int, int, int);
    return (*(F*)0x00F95940)(a0, a1, a2, a3);
}

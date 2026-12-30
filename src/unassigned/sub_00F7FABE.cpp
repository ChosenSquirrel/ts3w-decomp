extern "C" int __stdcall sub_00F7FABE(int a0, int a1, int a2) {
    using F = int (__stdcall *)(int, int, int);
    return (*(F*)0x00F950B0)(a0, a1, a2);
}

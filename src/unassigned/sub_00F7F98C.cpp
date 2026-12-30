extern "C" int __stdcall sub_00F7F98C(int a0, int a1) {
    using F = int (__stdcall *)(int, int);
    return (*(F*)0x00F950EC)(a0, a1);
}

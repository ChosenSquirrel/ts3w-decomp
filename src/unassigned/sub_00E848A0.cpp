extern "C" int __cdecl sub_00E848A0() {
    using F = int (__stdcall *)(int);
    int x = *(int*)0x1220F38;
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95238)(x);
}

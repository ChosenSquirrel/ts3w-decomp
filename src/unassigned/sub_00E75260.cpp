extern "C" int __cdecl sub_00E75260() {
    using F = int (__stdcall *)(int);
    int x = *(int*)0x11959DC;
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95208)(x);
}

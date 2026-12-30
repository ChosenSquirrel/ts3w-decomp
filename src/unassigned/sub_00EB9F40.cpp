extern "C" int __cdecl sub_00EB9F40() {
    using F = int (__stdcall *)(int);
    int x = *(int*)0x1195B7C;
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95208)(x);
}

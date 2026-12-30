extern "C" int __cdecl sub_00F4F560(int x) {
    using F = int (__stdcall *)(int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F9522C)(x);
}

extern "C" void __cdecl sub_004E48E0(int x) {
    using F = void (__stdcall *)(int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95128)(x);
}

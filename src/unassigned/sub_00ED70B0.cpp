extern "C" void __thiscall sub_00ED70B0(char* p) {
    using F = void (__stdcall *)(int);
    int x = *(int*)(p + 0x48);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F9512C)(x);
}

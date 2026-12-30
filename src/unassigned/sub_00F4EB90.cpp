extern "C" int __thiscall sub_00F4EB90(char* p) {
    using F = int (__cdecl *)(int);
    int x = *(int*)(p + 0x04);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95714)(x);
}

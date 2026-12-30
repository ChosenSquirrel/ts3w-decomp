extern "C" int __cdecl sub_0050E5D0(void* p) {
    if (!p)
        return 0;
    using F = int (__thiscall *)(void*, unsigned int);
    char* q = *(char**)p;
    F f = *(F*)(q + 0x0C);
    __asm__("" : "+d"(f));
    return f(p, 0xEEC58382);
}

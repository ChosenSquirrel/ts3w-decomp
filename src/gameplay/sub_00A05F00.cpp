// compiler: msvc8
extern "C" int __cdecl sub_00A001D0(char*, unsigned, unsigned, unsigned, void**);

extern "C" int __cdecl sub_00A05F00(char* p, unsigned a, unsigned b, void** slot) {
    if (sub_00A001D0(p, b, 0, a, slot))
        return *(int*)(p + 0x16164);
    return 0;
}

// compiler: msvc8
extern "C" int __cdecl sub_00A1A0D0(char*, unsigned, unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" int __cdecl sub_00A19A50(char*, unsigned, int, void*, unsigned, unsigned);

extern "C" int __cdecl sub_009FDEA0(char* p, unsigned a, unsigned b, void** slot, unsigned c) {
    int result = sub_00A1A0D0(p, a, b, *slot, 0, 0, c, 12);
    if (result < 0)
        return *(int*)(p + 0x16164);
    void* object = *slot;
    return sub_00A19A50(p, a, result, object, c, 12);
}

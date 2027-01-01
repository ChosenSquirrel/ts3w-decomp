// compiler: msvc8
extern "C" int __cdecl sub_00A1A0D0(char*, unsigned, unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" int __cdecl sub_009F8530(char*, unsigned, int, void*, unsigned);

extern "C" int __cdecl sub_009FDAE0(char* p, unsigned a, unsigned b, void** slot, unsigned c) {
    int result = sub_00A1A0D0(p, a, b, *slot, 0, 0, c, 10);
    if (result < 0)
        return *(int*)(p + 0x16164);
    return sub_009F8530(p, a, result, *slot, c);
}

// compiler: msvc8
extern "C" int __cdecl sub_00A194A0(char*, const char*, unsigned, unsigned);
extern "C" int __cdecl sub_00A18E30(char*, unsigned);

extern "C" int __cdecl sub_00A19840(char* p, const char* text, unsigned a, unsigned b) {
    if (*text == '-')
        return 0;
    if (sub_00A194A0(p, text, a, b))
        return *(int*)(p + 0x16164);
    return sub_00A18E30(p, 0);
}

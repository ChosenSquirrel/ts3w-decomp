// compiler: msvc8
extern "C" int __cdecl sub_00A004A0(char*, unsigned, unsigned, unsigned, void**);

extern "C" int __cdecl sub_00A05FF0(char* p, unsigned a, unsigned b, void** slot) {
    if (sub_00A004A0(p, b, 0, a, slot))
        return *(int*)(p + 0x16164);
    return 0;
}

// compiler: msvc8
extern "C" int __cdecl sub_00A00260(char*, unsigned, unsigned, unsigned, void**);

extern "C" int __cdecl sub_00A05F30(char* p, unsigned a, unsigned b, void** slot) {
    if (sub_00A00260(p, b, 0, a, slot))
        return *(int*)(p + 0x16164);
    return 0;
}

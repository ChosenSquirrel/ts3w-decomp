// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4F350(void*, void*, unsigned, void*, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F4F460(void* a, void* b, unsigned __int64 value) {
    return sub_00F4F350(a, b, 8, &value, 8, 11);
}

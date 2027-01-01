// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4F350(void*, void*, unsigned, void*, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F4F440(void* a, void* b, unsigned value) {
    return sub_00F4F350(a, b, 4, &value, 4, 4);
}

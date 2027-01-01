// compiler: msvc8
extern "C" void __cdecl sub_00448450(void*, unsigned);

extern "C" void* __cdecl sub_00448570(void* p, const unsigned* value) {
    sub_00448450(p, *value);
    return p;
}

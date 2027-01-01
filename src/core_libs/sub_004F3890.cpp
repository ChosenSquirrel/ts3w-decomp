// compiler: msvc8
extern "C" void __cdecl sub_004F3750(void*, const char*, int, unsigned);

extern "C" void* __cdecl sub_004F3890(void* dest, const unsigned* p) {
    const char* first = (const char*)p[0];
    const char* last = (const char*)p[1];
    sub_004F3750(dest, first, last - first, p[3]);
    return dest;
}

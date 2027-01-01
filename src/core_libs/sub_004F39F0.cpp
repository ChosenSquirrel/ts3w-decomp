// compiler: msvc8
extern "C" void __cdecl sub_004F38C0(void*, const wchar_t*, int, unsigned);

extern "C" void* __cdecl sub_004F39F0(void* dest, const unsigned* p) {
    const wchar_t* first = (const wchar_t*)p[0];
    const wchar_t* last = (const wchar_t*)p[1];
    sub_004F38C0(dest, first, last - first, p[3]);
    return dest;
}

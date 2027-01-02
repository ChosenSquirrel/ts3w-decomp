// compiler: msvc8
extern "C" void __cdecl sub_00479120(char* p) {
    short count = *(*(const unsigned char**)p)++;
    const unsigned char* source = *(const unsigned char**)p;
    unsigned* dest = *(unsigned**)(p + 32);
    while (--count >= 0) {
        *dest++ = *source++;
    }
    *(unsigned**)(p + 32) = dest;
    *(const unsigned char**)p = source;
}

// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_00E9A350(unsigned*, unsigned);
extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);
extern "C" char* __cdecl sub_00EA28B0(void*);
extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" unsigned __cdecl sub_00EA2940(unsigned* p, void* arg) {
    char* text = sub_00EA28B0(arg);
    if (!text)
        return 0;
    unsigned size = strlen(text) + 1;
    unsigned dest = sub_00E9A350(p, size);
    sub_00F7E8A6(dest, (unsigned)text, size);
    sub_00D70A60((unsigned)text);
    return dest;
}

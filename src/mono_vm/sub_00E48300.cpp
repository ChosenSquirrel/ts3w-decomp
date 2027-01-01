// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D70A10(unsigned);

extern "C" unsigned* __cdecl sub_00E48300(const char* text) {
    unsigned* result = (unsigned*)sub_00D70A10(12);
    result[1] = strlen(text);
    unsigned size = result[1] + 1;
    if (size <= 16)
        size = 16;
    result[2] = size;
    result[0] = sub_00D70A10(size);
    sub_00F7E8A6(result[0], (unsigned)text, result[1]);
    ((char*)result[0])[result[1]] = 0;
    return result;
}

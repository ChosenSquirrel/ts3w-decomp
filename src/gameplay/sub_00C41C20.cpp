// compiler: msvc8
extern "C" void __cdecl sub_00C41C20(char* first, char* last, const char* value) {
    while (first != last)
        *first++ = *value;
}

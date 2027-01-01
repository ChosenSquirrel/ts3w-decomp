// compiler: msvc8
extern "C" char* __cdecl sub_006121B0(char* first, char* last, const char* value) {
    while (first != last && *first != *value)
        first += 1;
    return first;
}

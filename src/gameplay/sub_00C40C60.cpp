// compiler: msvc8
extern "C" unsigned* __cdecl sub_00C40C60(unsigned* first, unsigned* last, const unsigned* value) {
    while (first != last && *first != *value)
        first += 1;
    return first;
}

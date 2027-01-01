// compiler: msvc8
extern "C" unsigned* __cdecl sub_0080F9E0(unsigned* first, unsigned* last, const unsigned* value) {
    while (first != last && *first != *value)
        first += 2;
    return first;
}

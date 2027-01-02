// compiler: msvc8
extern "C" bool __cdecl sub_00AB26B0(const unsigned* first, const unsigned* last, const unsigned* other) {
    for (; first != last; first += 2, other += 2) {
        if (first[0] != other[0] || first[1] != other[1])
            return false;
    }
    return true;
}

// compiler: msvc8
extern "C" const unsigned* __cdecl sub_005B5490(const unsigned* first, const unsigned* last, const unsigned* value) {
    for (; first != last; first += 4) {
        if (first[0] == value[0] && first[2] == value[2] && first[3] == value[3] && first[1] == value[1])
            break;
    }
    return first;
}

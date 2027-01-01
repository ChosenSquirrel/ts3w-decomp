// compiler: msvc8
extern "C" unsigned* __cdecl sub_0072D8A0(unsigned* current, unsigned** links, unsigned* last, unsigned** lastLinks, unsigned* dest) {
    while (current != last) {
        dest[0] = current[0];
        dest[1] = current[1];
        dest[2] = current[2];
        dest[3] = current[3];
        current = (unsigned*)current[4];
        dest += 4;
        while (!current)
            current = *++links;
    }
    return dest;
}

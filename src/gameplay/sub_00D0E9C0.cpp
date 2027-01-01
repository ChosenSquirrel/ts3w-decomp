// compiler: msvc8
extern "C" unsigned* __cdecl sub_00D0E9C0(unsigned* current, unsigned** links, unsigned* last, unsigned** lastLinks, unsigned* dest) {
    while (current != last) {
        dest[0] = current[0];
        current = (unsigned*)current[1];
        dest += 1;
        while (!current)
            current = *++links;
    }
    return dest;
}

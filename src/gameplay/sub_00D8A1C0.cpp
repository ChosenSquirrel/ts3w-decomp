// compiler: msvc8
extern "C" unsigned __cdecl sub_00D8A1C0(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 84);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

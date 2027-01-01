// compiler: msvc8
extern "C" unsigned __cdecl sub_00D8A180(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 16);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

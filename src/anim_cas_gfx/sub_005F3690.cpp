// compiler: msvc8
extern "C" unsigned __cdecl sub_005F3690(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 152);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

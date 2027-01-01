// compiler: msvc8
extern "C" unsigned __cdecl sub_00C4C170(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 36);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

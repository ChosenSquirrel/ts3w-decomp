// compiler: msvc8
extern "C" unsigned __cdecl sub_00C4B6F0(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 12);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

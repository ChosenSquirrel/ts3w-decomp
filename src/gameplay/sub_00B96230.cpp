// compiler: msvc8
extern "C" unsigned __cdecl sub_00B96230(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 8);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

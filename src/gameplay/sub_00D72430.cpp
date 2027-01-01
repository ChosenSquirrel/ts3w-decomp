// compiler: msvc8
extern "C" unsigned __cdecl sub_00D72430(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 20);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

// compiler: msvc8
extern "C" unsigned __cdecl sub_00D71770(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 40);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

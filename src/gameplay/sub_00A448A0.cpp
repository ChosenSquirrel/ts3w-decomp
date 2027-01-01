// compiler: msvc8
extern "C" unsigned __cdecl sub_00A448A0(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 4);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

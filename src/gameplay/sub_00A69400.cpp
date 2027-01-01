// compiler: msvc8
extern "C" unsigned __cdecl sub_00A69400(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 104);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

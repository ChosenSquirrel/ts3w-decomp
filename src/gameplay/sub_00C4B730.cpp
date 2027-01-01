// compiler: msvc8
extern "C" unsigned __cdecl sub_00C4B730(char* current, char** links, char* last) {
    unsigned count = 0;
    while (current != last) {
        current = *(char**)(current + 128);
        while (!current)
            current = *++links;
        ++count;
    }
    return count;
}

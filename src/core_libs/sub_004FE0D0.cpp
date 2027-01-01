// compiler: msvc8
extern "C" unsigned __cdecl sub_004FE0D0(const char* p) {
    unsigned count = ~0u;
    do {
        ++count;
    } while (*p++);
    return count;
}

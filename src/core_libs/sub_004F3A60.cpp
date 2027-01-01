// compiler: msvc8
extern "C" unsigned __cdecl sub_004F3A60(const unsigned* p) {
    unsigned count = ~0u;
    do {
        ++count;
    } while (*p++);
    return count;
}

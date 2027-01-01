// compiler: msvc8
extern "C" unsigned __cdecl sub_004FE0F0(const unsigned short* p) {
    unsigned count = ~0u;
    do {
        ++count;
    } while (*p++);
    return count;
}

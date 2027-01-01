// compiler: msvc8
extern "C" unsigned* __cdecl sub_0061B100(unsigned* out, char* const* first, char* const* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest) {
            char* item = *first;
            *(char**)dest = item;
            if (item)
                ++*(unsigned short*)(item + 4);
        }
        ++first;
        dest += 4;
    } while (first != last);
    *out = dest;
    return out;
}

// compiler: msvc8
extern "C" const unsigned short* __cdecl sub_004087F0(const unsigned short* first, const unsigned short* last, const unsigned short* begin, const unsigned short* end) {
    for (; first != last; --first) {
        for (const unsigned short* p = begin; p != end; ++p) {
            if (first[-1] == *p)
                return first;
        }
    }
    return last;
}

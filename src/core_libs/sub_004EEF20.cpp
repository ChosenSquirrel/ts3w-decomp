// compiler: msvc8
extern "C" const unsigned short* __cdecl sub_004EEF20(const unsigned short* first, const unsigned short* last, const unsigned short* begin, const unsigned short* end) {
    for (; first != last; ++first) {
        const unsigned short* p = begin;
        for (; p != end; ++p) {
            if (*first == *p)
                break;
        }
        if (p == end)
            return first;
    }
    return last;
}

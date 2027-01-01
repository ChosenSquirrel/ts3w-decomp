// compiler: msvc8
extern "C" const char* __cdecl sub_0045CFA0(const char* first, const char* last, const char* begin, const char* end) {
    for (; first != last; ++first) {
        const char* p = begin;
        for (; p != end; ++p) {
            if (*first == *p)
                break;
        }
        if (p == end)
            return first;
    }
    return last;
}

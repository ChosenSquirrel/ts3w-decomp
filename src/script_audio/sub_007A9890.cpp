// compiler: msvc8
extern "C" const char* __cdecl sub_007A9890(const char* first, const char* last, const char* begin, const char* end) {
    for (; first != last; --first) {
        for (const char* p = begin; p != end; ++p) {
            if (first[-1] == *p)
                return first;
        }
    }
    return last;
}

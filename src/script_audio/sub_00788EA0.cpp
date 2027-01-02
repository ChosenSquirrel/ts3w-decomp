// compiler: msvc8
extern "C" const unsigned __int64* __cdecl sub_00788EA0(const unsigned __int64* first, const unsigned __int64* last, const unsigned __int64* value) {
    for (; first != last; ++first) {
        if (*first == *value)
            break;
    }
    return first;
}

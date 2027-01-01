// compiler: msvc8
extern "C" void __cdecl sub_004FFF10(const unsigned char* data, unsigned length, wchar_t* out) {
    const unsigned char* end = data + length;
    for (; data < end; ++data) {
        *out = (wchar_t)('0' + (*data >> 4));
        if (*out > '9')
            *out += 7;
        ++out;
        *out = (wchar_t)('0' + (*data & 15));
        if (*out > '9')
            *out += 7;
        ++out;
    }
    *out = 0;
}

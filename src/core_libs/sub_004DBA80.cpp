// compiler: msvc8
extern "C" wchar_t* __cdecl sub_004DBA80(unsigned value, wchar_t* buffer) {
    buffer[15] = 0;
    unsigned i = 14;
    while (value > 0) {
        buffer[i] = (wchar_t)('0' + value % 10);
        value /= 10;
        --i;
    }
    return &buffer[i + 1];
}

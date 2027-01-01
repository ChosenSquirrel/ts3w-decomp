// compiler: msvc8
extern "C" unsigned __cdecl sub_00434260(unsigned enabled, const unsigned char* p) {
    if (enabled && p && (p[8] & 0x80) && p[120] == 1)
        return *(const unsigned*)(p + 112);
    return 0;
}

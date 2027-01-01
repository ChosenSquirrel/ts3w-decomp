// compiler: msvc8
extern "C" unsigned __cdecl sub_004CBA10(int value, unsigned short* out) {
    if (value < 0)
        return 0;
    if (value < 0x10000) {
        out[0] = (unsigned short)value;
        return 1;
    }
    if (value < 0x110000) {
        value -= 0x10000;
        out[0] = (unsigned short)(0xD800 + (value >> 10));
        out[1] = (unsigned short)(0xDC00 + (value & 0x3FF));
        return 2;
    }
    return 0;
}

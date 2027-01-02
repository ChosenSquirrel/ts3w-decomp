// compiler: msvc8
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" bool __cdecl sub_009EEFC0() {
    unsigned value = sub_004E3F90(4, 0xFC2C98, 0, 0, 0, 0);
    if (value) {
        *(unsigned*)value = 0x1054B30;
        *(unsigned*)0x11EA34C = value;
    } else {
        *(unsigned*)0x11EA34C = 0;
    }
    return true;
}

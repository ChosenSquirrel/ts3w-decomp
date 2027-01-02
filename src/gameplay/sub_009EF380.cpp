// compiler: msvc8
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" bool __cdecl sub_009EF380() {
    unsigned value = sub_004E3F90(4, 0x1054C78, 0, 0, 0, 0);
    if (value) {
        *(unsigned*)value = 0x1054C64;
        *(unsigned*)0x11EA384 = value;
    } else {
        *(unsigned*)0x11EA384 = 0;
    }
    return true;
}

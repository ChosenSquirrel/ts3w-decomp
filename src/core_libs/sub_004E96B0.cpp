extern "C" unsigned __cdecl sub_004E96B0(volatile unsigned a) {
    unsigned* p = *(unsigned* volatile *)0x11CB8C0;
    unsigned value = a;
    unsigned old = p[4];
    p[4] = value;
    return old;
}

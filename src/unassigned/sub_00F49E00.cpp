extern "C" unsigned __cdecl sub_00F49E00(const unsigned* p) {
    __asm__ volatile("" : "+c"(p));
    unsigned x = p[2];
    __asm__ volatile("" : "+a"(x));
    return (int)(x - p[3]) >> 4;
}

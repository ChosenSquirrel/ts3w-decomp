extern "C" unsigned __cdecl sub_00496080(const unsigned* p) {
    __asm__ volatile("" : "+c"(p));
    unsigned x = p[136];
    __asm__ volatile("" : "+a"(x));
    return x - p[137];
}

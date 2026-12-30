extern "C" unsigned __cdecl sub_00496390(const unsigned* p) {
    __asm__ volatile("" : "+c"(p));
    unsigned x = p[135];
    __asm__ volatile("" : "+a"(x));
    return x - p[137];
}

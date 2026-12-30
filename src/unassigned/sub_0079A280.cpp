extern "C" unsigned __stdcall sub_0079A280(const unsigned* p) {
    __asm__ volatile("" : "+c"(p));
    unsigned x = p[1];
    __asm__ volatile("" : "+a"(x));
    return x + p[0];
}

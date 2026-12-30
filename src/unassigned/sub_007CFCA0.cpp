extern "C" unsigned __cdecl sub_007CFCA0(unsigned p) {
    __asm__ volatile("" : "+c"(p));
    unsigned x = p;
    __asm__ volatile("" : "+a"(x));
    return (x & 0xFFFFFF) ^ (p >> 24);
}

extern "C" unsigned long long __cdecl sub_004026F0(const volatile unsigned* p) {
    __asm__ volatile("" : "+c"(p));
    unsigned x = p[6];
    unsigned y = p[7];
    return ((unsigned long long)y << 32) | x;
}

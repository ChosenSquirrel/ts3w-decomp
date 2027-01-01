// compiler: msvc8
extern "C" void __cdecl sub_007D7660(unsigned value, unsigned* p) {
    p[3] = (p[3] & 0x0FFFFFFF) | ((value - 1) << 27);
}

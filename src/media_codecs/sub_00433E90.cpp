// compiler: msvc8
extern "C" unsigned __cdecl sub_00433DC0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00433E90(unsigned a, unsigned b) {
    return sub_00433DC0(a, 0, b) == 0;
}

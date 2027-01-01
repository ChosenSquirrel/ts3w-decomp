// compiler: msvc8
extern "C" unsigned __cdecl sub_00F2C830(unsigned);

extern "C" unsigned __cdecl sub_00F2CB40(unsigned size, unsigned alignment) {
    unsigned base = sub_00F2C830(size + alignment + 4);
    unsigned result = (base + alignment + 4) & ~(alignment - 1);
    *(unsigned*)(result - 4) = base;
    return result;
}

// compiler: msvc8
extern "C" unsigned __cdecl sub_00E9A350(unsigned*, unsigned);
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00E9A3F0(unsigned* p, unsigned size) {
    size = (size + 7) & ~7u;
    unsigned address = p[2];
    p[2] += size;
    if (p[2] >= p[3])
        address = sub_00E9A350(p, size);
    sub_00F7E8B8(address, 0, size);
    return address;
}

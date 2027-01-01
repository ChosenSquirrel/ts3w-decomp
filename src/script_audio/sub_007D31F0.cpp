// compiler: msvc8
extern "C" void __cdecl sub_007D31F0(unsigned* first, unsigned* last, const unsigned* value) {
    for (; first != last; first += 8) {
        first[0] = value[0];
        first[1] = value[1];
        first[2] = value[2];
        first[3] = value[3];
        first[4] = value[4];
        first[5] = value[5];
        first[6] = value[6];
        ((char*)first)[28] = ((const char*)value)[28];
    }
}

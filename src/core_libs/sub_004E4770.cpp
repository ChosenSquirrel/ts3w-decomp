// compiler: msvc8
extern "C" unsigned __cdecl sub_004E4770(unsigned value) {
    value += 27;
    return value > 16 ? value & ~15u : 16;
}

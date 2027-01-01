// compiler: msvc8
extern "C" void* __cdecl sub_00E75260();
extern "C" unsigned __cdecl sub_00EA40B0(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EA4140(unsigned value) {
    void* p = sub_00E75260();
    if (value)
        return sub_00EA40B0((unsigned)p, value);
    return 0;
}

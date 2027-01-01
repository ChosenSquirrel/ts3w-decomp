// compiler: msvc8
extern "C" void __cdecl sub_00E47670(unsigned);
extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" void __cdecl sub_00E47630(unsigned* p) {
    if (p) {
        sub_00E47670(*p);
        sub_00D70A60((unsigned)p);
    }
}

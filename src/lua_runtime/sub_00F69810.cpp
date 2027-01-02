// compiler: msvc8
extern "C" void __cdecl sub_00F67E30(unsigned*);

extern "C" void __cdecl sub_00F69810(unsigned* p, unsigned value) {
    sub_00F67E30(p);
    p[3] = value & 0x0FFFFFFF;
    p[0] = p[3] != 0;
}

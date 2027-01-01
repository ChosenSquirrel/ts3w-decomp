// compiler: msvc8
extern "C" void __cdecl sub_0049B1A0(unsigned, unsigned*);

extern "C" void __cdecl sub_00495DF0(unsigned* p) {
    if (p)
        sub_0049B1A0(*p, p);
}

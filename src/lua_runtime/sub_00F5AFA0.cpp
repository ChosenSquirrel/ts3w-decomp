extern "C" void __cdecl sub_00F5AF00();
extern "C" unsigned __cdecl sub_00F4A030(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A800(unsigned, unsigned);
extern "C" void __cdecl sub_00F49FC0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F5AFA0(unsigned a1) {
    sub_00F5AF00();
    unsigned res = sub_00F4A030(a1, 0xFFFFFFFFu);
    if (res == 0) {
        sub_00F4A800(a1, 0xFFFFFFFFu);
        return 1;
    }
    sub_00F49FC0(a1, 0xFFFFD8EEu);
    return 1;
}

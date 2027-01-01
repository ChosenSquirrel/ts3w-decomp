// compiler: msvc8
extern "C" void __cdecl sub_0043B8A0(char*);
extern "C" unsigned __cdecl sub_00436920(char*, unsigned);

extern "C" unsigned __cdecl sub_00435070(char* p, unsigned value) {
    if (!(p[108] & 0x40))
        sub_0043B8A0(p);
    return sub_00436920(p, value);
}

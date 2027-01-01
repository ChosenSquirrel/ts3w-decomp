// compiler: msvc8
extern "C" int __cdecl sub_00F69410(unsigned*, unsigned*);

extern "C" int __cdecl sub_00F68D40(unsigned* from, unsigned* to) {
    if (from != to) {
        int result = sub_00F69410(from, to);
        if (result)
            return result;
    }
    to[2] = 0;
    return 0;
}

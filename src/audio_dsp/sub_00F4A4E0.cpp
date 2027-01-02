// compiler: msvc8
extern "C" void __cdecl sub_00F51C40(unsigned*);
extern "C" const char* __cdecl sub_00F4F870(unsigned*, const char*, char*);

extern "C" const char* __cdecl sub_00F4A4E0(unsigned* p, const char* format, char* args) {
    unsigned* state = (unsigned*)p[4];
    if (state[17] >= state[16])
        sub_00F51C40(p);
    return sub_00F4F870(p, format, args);
}

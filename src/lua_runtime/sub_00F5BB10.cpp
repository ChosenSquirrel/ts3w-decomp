// compiler: msvc8
extern "C" unsigned __cdecl sub_00F49E00(const unsigned*);
extern "C" int __cdecl sub_00F50350(char*, unsigned);

extern "C" int __cdecl sub_00F5BB10(char* p) {
    return sub_00F50350(p, sub_00F49E00((const unsigned*)p));
}

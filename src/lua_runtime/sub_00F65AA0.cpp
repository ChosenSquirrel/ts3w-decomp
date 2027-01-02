// compiler: msvc8
extern "C" char* __cdecl sub_00F67200(void*, const char*, int);
extern "C" void __cdecl sub_00F4A5E0(unsigned, unsigned);
extern "C" int __cdecl sub_00F66560(char*);

extern "C" int __cdecl sub_00F65AA0(unsigned p) {
    char* value = sub_00F67200((void*)p, (const char*)0x113F158, 1);
    sub_00F4A5E0(p, sub_00F66560(value + 24) == 0);
    return 1;
}

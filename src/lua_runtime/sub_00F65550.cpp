// compiler: msvc8
extern "C" char* __cdecl sub_00F67200(void*, const char*, int);
extern "C" void __cdecl sub_00F4A5E0(unsigned, unsigned);

extern "C" int __cdecl sub_00F65550(unsigned p) {
    sub_00F67200((void*)p, (const char*)0x113F0B0, 1);
    sub_00F4A5E0(p, 0);
    return 1;
}

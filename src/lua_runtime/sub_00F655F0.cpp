// compiler: msvc8
extern "C" char* __cdecl sub_00F67200(void*, const char*, int);
extern "C" int __cdecl sub_00F66B50(void*, char*);

extern "C" int __cdecl sub_00F655F0(void* p) {
    char* value = sub_00F67200(p, (const char*)0x113F0B0, 1);
    return sub_00F66B50(p, value + 8);
}

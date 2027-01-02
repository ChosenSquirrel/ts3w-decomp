// compiler: msvc8
extern "C" char* __cdecl sub_00F67200(void*, const char*, int);
extern "C" void __cdecl sub_00F4A3F0(char**, double);

extern "C" int __cdecl sub_00F654D0(void* p) {
    char* value = sub_00F67200(p, (const char*)0x113F0B0, 1);
    sub_00F4A3F0((char**)p, *(int*)value);
    return 1;
}

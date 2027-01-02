// compiler: msvc8
extern "C" char* __cdecl sub_00F671B0(void*, const char*, int);
extern "C" int __cdecl sub_00F66070(void*, char*);

extern "C" int __cdecl sub_00F65580(void* p) {
    char* value = sub_00F671B0(p, (const char*)0x113F0D0, 1);
    return sub_00F66070(p, value);
}

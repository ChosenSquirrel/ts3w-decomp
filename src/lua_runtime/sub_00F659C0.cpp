// compiler: msvc8
extern "C" char* __cdecl sub_00F671B0(void*, const char*, int);
extern "C" int __cdecl sub_00F66480(void*, char*);

extern "C" int __cdecl sub_00F659C0(void* p) {
    char* value = sub_00F671B0(p, (const char*)0x113F170, 1);
    return sub_00F66480(p, value + 24);
}

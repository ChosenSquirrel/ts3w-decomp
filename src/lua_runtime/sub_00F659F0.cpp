// compiler: msvc8
extern "C" char* __cdecl sub_00F67200(void*, const char*, int);
extern "C" int __cdecl sub_00F68E30(void*, void*, char*);

extern "C" int __cdecl sub_00F659F0(void* p) {
    char* value = sub_00F67200(p, (const char*)0x113F158, 1);
    return sub_00F68E30(p, (void*)0x11ADCE8, value);
}

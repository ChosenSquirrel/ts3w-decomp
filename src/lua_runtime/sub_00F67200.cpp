// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" int __cdecl sub_00F67150(void*, const char*, int);
extern "C" void __cdecl sub_00F4C350(void*, int, const char*);

extern "C" int __cdecl sub_00F67200(void* p, const char* name, int index) {
    int result = sub_00F67150(p, name, index);
    if (!result) {
        char buffer[48];
        sprintf(buffer, (const char*)0x0113F29C, name);
        sub_00F4C350(p, index, buffer);
    }
    return result;
}

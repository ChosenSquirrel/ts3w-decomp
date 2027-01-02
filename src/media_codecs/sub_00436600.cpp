// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl malloc(unsigned);
extern "C" void __cdecl sub_00434170(void*, const char*);

extern "C" void* __cdecl sub_00436600(void* p, unsigned size) {
    void* result = malloc(size);
    if (!result)
        sub_00434170(p, (const char*)0xF9CEE0);
    return result;
}

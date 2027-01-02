// compiler: msvc8
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* dat_011EF9B4;

extern "C" void __cdecl sub_00DBDE30(void** args, void* arg) {
    void** result = args + 8;
    *result = 0;
    void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011EF9B4 + 8) + 8)));
    sub_00D8A8E0(dat_011EF9B4, obj, 0, 0, result, arg);
    if (!*result) {
        if (!obj)
            *result = sub_00E770E0();
        else
            *result = obj;
    }
}

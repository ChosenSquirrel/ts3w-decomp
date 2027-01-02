// compiler: msvc8
extern "C" unsigned char __cdecl sub_00AFFCC0(void*, int);

extern "C" int __cdecl sub_00ACFA00(void* p) {
    if (sub_00AFFCC0(p, 1) || sub_00AFFCC0(p, 2))
        return 1;
    return 0;
}

// compiler: msvc8
extern "C" void* __cdecl sub_00E75690();
extern "C" void* __cdecl sub_00E75260();
extern "C" void* __cdecl sub_00E6FA90(void*, void*, void*);
extern "C" void* __cdecl sub_00EA36F0(void*, void*);
extern "C" void __cdecl sub_00E46B10(void*, void*, unsigned, void*);
extern "C" void __cdecl sub_00EA1C30(void*);
extern "C" void* __cdecl sub_00EA1640(void*);
extern "C" void* __cdecl sub_00EA40B0(void*, void*);
extern "C" char dat_010939C0[];
extern "C" char dat_01092F88[];
extern "C" char dat_010937A4[];
extern "C" char dat_0109377C[];
extern "C" char dat_0108E2F4[];

extern "C" void* __cdecl sub_00E77600(void* msg) {
    void* img = sub_00E75690();
    void* dom = sub_00E75260();
    void* obj = sub_00EA36F0(dom, sub_00E6FA90(img, dat_01092F88, dat_010939C0));
    if (!obj)
        sub_00E46B10(dat_0108E2F4, dat_0109377C, 0x3A, dat_010937A4);
    sub_00EA1C30(obj);
    if (msg)
        *(void**)((char*)obj + 0xC) = sub_00EA40B0(sub_00EA1640(obj), msg);
    return obj;
}

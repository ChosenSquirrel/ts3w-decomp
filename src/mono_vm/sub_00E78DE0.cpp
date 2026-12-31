extern "C" void __cdecl sub_00E69600();

extern "C" unsigned __cdecl sub_00E78DE0(void) {
    sub_00E69600();
    unsigned val = *(const unsigned*)0x00F95128u;
    using Fn = void (__stdcall*)(unsigned);
    ((Fn)val)(0x11F42F0u);
    using res = void (__stdcall*)(unsigned);
    ((res)val)(0x11F42D4u);
    using ptr = unsigned (__stdcall*)(unsigned);
    return ((ptr)val)(0x11F4314u);
}

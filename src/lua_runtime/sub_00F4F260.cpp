extern "C" void __cdecl sub_00F4F260(unsigned a1) {
    if (a1 == 0xFFFFFFFFu) return;
    using Fn = unsigned (__stdcall*)(unsigned);
    unsigned res = (*(Fn*)0x00F959E4u)(a1);
    if (res == 0) return;
    using val = unsigned (__stdcall*)();
    unsigned ptr = (*(val*)0x00F959C4u)();
    using obj = void (__cdecl*)(unsigned, unsigned);
    (*(obj*)0x00F955BCu)(0x113C8DCu, ptr);
}

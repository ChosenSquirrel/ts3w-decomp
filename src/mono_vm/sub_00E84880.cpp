extern "C" unsigned __cdecl sub_00E84880(void) {
    using Fn = void (__stdcall*)(unsigned);
    (*(Fn*)0x00F95124u)(0x11F43A8u);
    using val = unsigned (__stdcall*)();
    unsigned res = (*(val*)0x00F95200u)();
    *(unsigned*)0x01220F38u = res;
    return res;
}

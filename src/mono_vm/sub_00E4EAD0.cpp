extern "C" unsigned __cdecl sub_00E4EAD0(void) {
    using Fn = void (__stdcall*)(unsigned);
    (*(Fn*)0x00F95188u)(0x1222540u);
    unsigned val = *(const unsigned*)0x01222544u;
    *(unsigned*)0x01222520u = val;
    return val;
}

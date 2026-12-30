extern "C" unsigned char __cdecl sub_00F4F110(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 0x804);
    if (val != 0) {
        using Fn = void (__stdcall*)(unsigned);
        (*(Fn*)0x00F95354u)(val);
    }
    return (unsigned char)1;
}

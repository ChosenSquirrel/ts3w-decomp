extern "C" unsigned __cdecl sub_004FFA00(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_004F5500(unsigned a1) {
    return sub_004FFA00(a1, 0, 0xAu);
}

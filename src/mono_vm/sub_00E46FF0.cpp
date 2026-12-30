extern "C" unsigned __cdecl sub_00E48090(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E46FF0(unsigned a1) {
    unsigned res = sub_00E48090(a1);
    *(unsigned*)0x011F2D88u = res;
    return res;
}

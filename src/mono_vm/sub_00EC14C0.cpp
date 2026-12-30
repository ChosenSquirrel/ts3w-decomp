extern "C" void __cdecl sub_00EC0060(unsigned);
extern "C" unsigned __cdecl sub_006E8330();

extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00EC14C0(unsigned a1) {
    sub_00EC0060(a1);
    unsigned res = sub_006E8330();
    if (res != 0) {
        *(unsigned char*)((char*)res + 0x26F) = (unsigned char)a1;
    }
}

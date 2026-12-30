extern "C" unsigned __cdecl sub_00F4C450(unsigned, unsigned, unsigned);
extern "C" void __thiscall sub_00F4E9C0(void*);
extern "C" void __cdecl sub_00F4A5E0(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F59250(unsigned a1) {
    unsigned res = sub_00F4C450(a1, 1, 0x113D564u);
    sub_00F4E9C0((void*)res);
    using Fn = void (__stdcall*)();
    (*(Fn*)0x00F9570Cu)();
    sub_00F4A5E0(a1, 1);
    return 1;
}

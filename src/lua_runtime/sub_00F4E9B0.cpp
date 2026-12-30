extern "C" unsigned __thiscall sub_00F4E9B0(char* self) {
    using Fn = unsigned (__stdcall*)();
    unsigned res = (*(Fn*)0x00F956F8u)();
    *(unsigned*)(self + 4) = res;
    return res;
}

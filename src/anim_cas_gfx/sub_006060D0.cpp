// compiler: msvc8
extern "C" bool __cdecl sub_005FEA10(unsigned, unsigned);
extern "C" void sub_00605600();
extern "C" unsigned __cdecl sub_00602A20(unsigned);
extern "C" void __cdecl sub_00600B60(unsigned);

struct Slot {
    unsigned tag : 8;
    unsigned idx : 24;
};

extern "C" bool __fastcall sub_006060D0(void* self, int, unsigned a0, unsigned a1, unsigned a2) {
    typedef Slot* (__thiscall *GetSlot)(void*, unsigned, unsigned);
    if (sub_005FEA10(a0, a2))
        return true;
    Slot* slot = reinterpret_cast<GetSlot>(&sub_00605600)(self, a0, a1);
    unsigned cur = *(unsigned*)slot;
    if ((unsigned char)cur == 0xFF)
        return false;
    unsigned old = cur >> 8;
    slot->idx = sub_00602A20(a2);
    if (old != 0xFFFFFF)
        sub_00600B60(old);
    return true;
}

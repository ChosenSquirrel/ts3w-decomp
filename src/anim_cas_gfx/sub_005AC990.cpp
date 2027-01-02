// compiler: msvc8
extern "C" void sub_005AC8D0();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_005AC990(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_005AC8D0)(self, out, key, t);
    return out;
}

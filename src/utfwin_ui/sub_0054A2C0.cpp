// compiler: msvc8
extern "C" void sub_00B7AAD0();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_0054A2C0(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_00B7AAD0)(self, out, key, t);
    return out;
}

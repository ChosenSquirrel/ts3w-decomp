// compiler: msvc8
extern "C" void sub_007325E0();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_007328E0(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_007325E0)(self, out, key, t);
    return out;
}

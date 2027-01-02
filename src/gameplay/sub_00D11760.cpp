// compiler: msvc8
extern "C" void sub_00D10D60();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_00D11760(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_00D10D60)(self, out, key, t);
    return out;
}

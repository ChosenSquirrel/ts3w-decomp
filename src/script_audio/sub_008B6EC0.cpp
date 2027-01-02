// compiler: msvc8
extern "C" void sub_009B4330();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_008B6EC0(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_009B4330)(self, out, key, t);
    return out;
}

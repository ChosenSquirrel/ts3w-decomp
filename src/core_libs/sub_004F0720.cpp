// compiler: msvc8
extern "C" void sub_004F0570();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_004F0720(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_004F0570)(self, out, key, t);
    return out;
}

// compiler: msvc8
extern "C" void sub_0072B800();
struct Tag { unsigned char v; };
extern "C" void* __fastcall sub_0072BB90(void* self, int, void* out, void* key) {
    typedef void (__thiscall *Fn)(void*, void*, void*, Tag);
    Tag t;
    t.v = 0;
    reinterpret_cast<Fn>(&sub_0072B800)(self, out, key, t);
    return out;
}

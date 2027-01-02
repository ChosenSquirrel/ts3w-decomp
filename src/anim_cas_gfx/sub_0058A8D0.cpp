// compiler: msvc8
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C380();

extern "C" int __cdecl sub_0058A8D0(void* a, void* b) {
    typedef bool (__thiscall *Find)(void*, void*, void*, const unsigned short**);
    void* p = sub_0058B880();
    return p && reinterpret_cast<Find>(&sub_0058C380)(p, a, b, 0);
}

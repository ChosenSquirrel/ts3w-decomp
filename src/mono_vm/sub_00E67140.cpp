// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" unsigned __cdecl sub_00D70A30(unsigned, unsigned);

extern "C" void __cdecl sub_00E67140(unsigned p, unsigned arg) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x10915D4, 985, (const char*)0x108CC44);
        return;
    }
    unsigned* node = (unsigned*)sub_00D70A30(12, 1);
    node[1] = p;
    node[2] = arg;
    node[0] = *(unsigned*)0x11F4234;
    *(unsigned**)0x11F4234 = node;
}

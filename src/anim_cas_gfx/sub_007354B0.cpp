// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const unsigned short*, const unsigned short*);

extern "C" void** __stdcall sub_007354B0(void** node, const unsigned short** key, int) {
    while (node) {
        if (!_wcsicmp(*key, (const unsigned short*)node[0]))
            return node;
        node = (void**)node[2];
    }
    return 0;
}

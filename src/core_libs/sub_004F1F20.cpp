// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl _wsearchenv(const unsigned short*, const unsigned short*, unsigned short*);

extern "C" bool __cdecl sub_004F1F20(const unsigned short* file, unsigned short* path, const unsigned short* env) {
    if (!env)
        env = (const unsigned short*)0x00FB9300;
    _wsearchenv(file, env, path);
    return *path != 0;
}

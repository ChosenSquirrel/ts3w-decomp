// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" unsigned __fastcall sub_009826A0(char** p, int, char* dest, unsigned count, unsigned offset) {
    unsigned remaining = (p[1] - p[0]) - offset;
    const unsigned& length = remaining < count ? remaining : count;
    unsigned copied = length;
    memmove(dest, p[0] + offset, copied);
    return copied;
}

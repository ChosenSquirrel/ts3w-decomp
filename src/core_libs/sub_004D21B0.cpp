// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" char** __fastcall sub_004D21B0(char** p, int, unsigned offset, unsigned count) {
    unsigned remaining = (p[1] - p[0]) - offset;
    const unsigned& length = remaining < count ? remaining : count;
    char* end = p[0] + (offset + length);
    char* pos = p[0] + offset;
    if (pos != end) {
        memmove(pos, end, (p[1] - end + 1) * sizeof(char));
        p[1] -= end - pos;
    }
    return p;
}

// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_008AA9C0(float** p, int, float* pos, const float* value) {
    float* end = p[1];
    if (end != p[2]) {
        const float* source = value;
        if (value >= pos && value < end)
            ++source;
        if (end)
            *end = end[-1];
        float* last = p[1];
        float* previous = last - 1;
        int count = previous - pos;
        memmove(last - count, pos, (char*)previous - (char*)pos);
        *pos = *source;
        ++p[1];
        return;
    }
    unsigned length = end - p[0];
    unsigned capacity = length ? length * 2 : 1;
    float* data = capacity ? (float*)sub_004E3F90(capacity * sizeof(float), p[3], 0, 0, 0x00F98980, 0xE7) : 0;
    float* first = p[0];
    float* out = (float*)memmove(data, first, (char*)pos - (char*)first);
    out += pos - first;
    if (out)
        *out = *value;
    float* limit = p[1];
    out = (float*)memmove(out + 1, pos, (char*)limit - (char*)pos);
    out += limit - pos;
    if (p[0] && p[0] != p[4])
        sub_004E3F70(p[0]);
    p[0] = data;
    p[1] = out;
    p[2] = data + capacity;
}

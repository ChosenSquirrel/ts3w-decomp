// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00DC3130(char*, void**, void*, void*, void*);
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);
extern "C" char* dat_011EE614;
extern "C" char* dat_011EE618;
extern "C" char* dat_011EE61C;
extern "C" char* dat_011EE620;
extern "C" void* dat_011EE624;
extern "C" char* dat_011EE628;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DA7180(void*, void** exc, void* thread, void** out, void* a0, void* a1) {
    typedef void (__cdecl *Aot0)(char*, void**, void*, void*, void*);
    typedef void (__cdecl *Aot1)(char*, void**, void*, void*, void*, void*);
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    if (a1) {
        slot[0].lo = a1;
        {
            char* m = sub_00E520E0(dat_011EE614, a1);
            char* self = (char*)slot[0].lo;
            if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m + 0x44) & 0x400))
                self += 4;
            Aot0 fn = *(Aot0*)(m + 0x28);
            if (fn)
                fn(m, exc, thread, &slot[1], self);
            else
                sub_00D8A8E0(m, self, 0, &slot[1], exc, thread);
            if (*exc)
                return;
        }
        slot[0] = slot[1];
        slot[1].lo = (void*)0x7F;
        if ((int)slot[0].lo != 0x7F) {
            slot[0].lo = a1;
            {
                char* m = sub_00E520E0(dat_011EE618, a1);
                char* self = (char*)slot[0].lo;
                if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m + 0x44) & 0x400))
                    self += 4;
                Aot0 fn = *(Aot0*)(m + 0x28);
                if (fn)
                    fn(m, exc, thread, &slot[1], self);
                else
                    sub_00D8A8E0(m, self, 0, &slot[1], exc, thread);
                if (*exc)
                    return;
            }
            slot[0] = slot[1];
            slot[1].lo = a0;
            if (!slot[0].lo) {
                *exc = sub_00E770E0();
                return;
            }
            {
                char* m = sub_00E520E0(dat_011EE61C, slot[0].lo);
                char* self = (char*)slot[0].lo;
                if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m + 0x44) & 0x400))
                    self += 4;
                Aot1 fn = *(Aot1*)(m + 0x28);
                if (fn)
                    fn(m, exc, thread, &slot[2], self, slot[1].lo);
                else
                    sub_00D8A8E0(m, self, &slot[1], &slot[2], exc, thread);
                if (*exc)
                    return;
            }
            *out = slot[2].lo;
            return;
        }
        slot[0].lo = a0;
        if (!a0) {
            *exc = sub_00E770E0();
            return;
        }
        if (*(void**)(dat_011EE620 + 0x28))
            sub_00DC3130(dat_011EE620, exc, thread, &slot[1], a0);
        else
            sub_00D8A8E0(dat_011EE620, a0, 0, &slot[1], exc, thread);
        if (*exc)
            return;
        *out = slot[1].lo;
        return;
    }
    slot[0].lo = dat_011EE624;
    void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011EE628 + 8) + 8)));
    sub_00D8A8E0(dat_011EE628, obj, &slot[0], 0, exc, thread);
    if (*exc)
        return;
    slot[0].lo = obj;
    if (!obj) {
        *exc = sub_00E770E0();
        return;
    }
    *exc = obj;
}

// compiler: msvc8
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00DE4040(char*, void**, void*, void*, void*);
extern "C" void __cdecl sub_00D89B40(void*, void*, void**);
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* dat_011EF5A8;
extern "C" char* dat_011EF5AC;
extern "C" char* dat_011EF5B0;
extern "C" void* dat_011EF5B4;
extern "C" void* dat_011EF5B8;
extern "C" char* dat_011EF5BC;
extern "C" void* dat_011EF5C0;
extern "C" char* dat_011EF5C4;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DC33F0(void*, void** exc, void* thread, void** out, void* a0) {
    typedef void (__cdecl *Aot0)(char*, void**, void*, void*, void*);
    Slot slot[3] = {};
    void* loc[3] = {};
    if (a0) {
        slot[0].lo = a0;
        {
            char* m = sub_00E520E0(dat_011EF5A8, a0);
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
        if (slot[0].lo) {
            slot[0].lo = a0;
            slot[1].lo = loc;
            char* m1 = dat_011EF5AC;
            if (*(void**)(m1 + 0x28))
                sub_00DE4040(m1, exc, thread, a0, loc);
            else
                sub_00D8A8E0(m1, 0, &slot[0], 0, exc, thread);
            if (*exc)
                return;
            slot[0].lo = loc[1];
            if (!slot[0].lo) {
                *exc = sub_00E770E0();
                return;
            }
            {
                char* m = sub_00E520E0(dat_011EF5B0, slot[0].lo);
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
            sub_00D89B40(slot[0].lo, dat_011EF5B4, exc);
            if (*exc)
                return;
            *out = slot[0].lo;
            return;
        }
        slot[0].lo = dat_011EF5B8;
        void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011EF5BC + 8) + 8)));
        sub_00D8A8E0(dat_011EF5BC, obj, &slot[0], 0, exc, thread);
        if (*exc)
            return;
        slot[0].lo = obj;
        if (!obj) {
            *exc = sub_00E770E0();
            return;
        }
        *exc = obj;
        return;
    }
    slot[0].lo = dat_011EF5C0;
    void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011EF5C4 + 8) + 8)));
    sub_00D8A8E0(dat_011EF5C4, obj, &slot[0], 0, exc, thread);
    if (*exc)
        return;
    slot[0].lo = obj;
    if (!obj) {
        *exc = sub_00E770E0();
        return;
    }
    *exc = obj;
}

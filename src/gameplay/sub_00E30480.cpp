// compiler: msvc8
extern "C" void* __cdecl sub_00E770E0();
extern "C" void* __cdecl sub_00E772A0();
extern "C" void __cdecl sub_00D8A8E0(void*, void*, void*, void*, void**, void*);
extern "C" char* __cdecl sub_00E520E0(void*, void*);
extern "C" void* __cdecl sub_00E75260();
extern "C" void* __cdecl sub_00EA30F0(void*, void*, int);
extern "C" void* __cdecl sub_00EA36F0(void*, void*);
extern "C" void __cdecl sub_00E3B340(void*, void**, void*, void*, void*);

extern "C" char* dat_011F2564;
extern "C" char* dat_011F2568;
extern "C" void* dat_011F256C;
extern "C" char* dat_011F2570;

union Slot {
    struct {
        unsigned lo;
        unsigned hi;
    };
    int i;
    void* p;
};

typedef void (__cdecl *VirtVoid0)(char*, void**, void*, void*);
typedef void (__cdecl *VirtVoid2PI)(char*, void**, void*, void*, void*, int);

extern "C" void __cdecl sub_00E30480(void*, void** exc, void* ctx, char* self) {
    Slot slots[5] = {};

    slots[0].p = self;
    slots[1] = slots[0];
    if (!slots[1].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[1].i = *(int*)((char*)slots[1].p + 0x54);
    slots[2].i = 1;
    slots[1].i = slots[1].i + slots[2].i;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    *(int*)((char*)slots[0].p + 0x54) = slots[1].i;

    slots[0].p = self;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[0].p = *(void**)((char*)slots[0].p + 0x20);
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[0].i = *(int*)((char*)slots[0].p + 8);
    slots[1].p = self;
    if (!slots[1].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[1].i = *(int*)((char*)slots[1].p + 0x54);
    if (slots[0].i == slots[1].i) {
        slots[0].p = self;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[0].p = *(void**)((char*)slots[0].p + 0x20);
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[0].i = *(int*)((char*)slots[0].p + 8);
        slots[1].i = 2;
        slots[0].i = slots[0].i * slots[1].i;
        void* newArr = sub_00EA30F0(sub_00E75260(), dat_011F256C, slots[0].i);
        slots[0].p = newArr;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        void* loc = slots[0].p;
        slots[0].p = self;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[0].p = *(void**)((char*)slots[0].p + 0x20);
        slots[1].p = loc;
        slots[2].i = 0;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        char* m0 = sub_00E520E0(dat_011F2570, slots[0].p);
        char* th0 = (char*)slots[0].p;
        char* kl0 = **(char***)th0;
        if ((*(unsigned char*)(kl0 + 0x14) & 8) && (*(unsigned*)(m0 + 0x44) & 0x400))
            th0 += 4;
        if (*(void**)(m0 + 0x28))
            reinterpret_cast<VirtVoid2PI>(*(void**)(m0 + 0x28))(m0, exc, ctx, th0, slots[1].p, slots[2].i);
        else
            sub_00D8A8E0(m0, th0, &slots[1], 0, exc, ctx);
        if (*exc)
            return;
        slots[0].p = self;
        slots[1].p = loc;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        *(void**)((char*)slots[0].p + 0x20) = slots[1].p;
    }

    slots[0].p = self;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[0].p = *(void**)((char*)slots[0].p + 0x20);
    slots[1].p = self;
    if (!slots[1].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[1].i = *(int*)((char*)slots[1].p + 0x54);
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    if (slots[1].i < 0 || (unsigned)slots[1].i >= *(unsigned*)((char*)slots[0].p + 8)) {
        *exc = sub_00E772A0();
        return;
    }
    slots[0].p = *(void**)((char*)slots[0].p + 0x10 + slots[1].i * 4);
    if (!slots[0].p) {
        slots[0].p = self;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[0].p = *(void**)((char*)slots[0].p + 0x20);
        slots[1].p = self;
        if (!slots[1].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[1].i = *(int*)((char*)slots[1].p + 0x54);
        slots[2].p = self;
        void* obj = sub_00EA36F0(sub_00E75260(), *(void**)(*(char**)(dat_011F2568 + 8) + 8));
        char* m1 = dat_011F2568;
        if (*(void**)(m1 + 0x28))
            sub_00E3B340(m1, exc, ctx, obj, slots[2].p);
        else
            sub_00D8A8E0(m1, obj, &slots[2], 0, exc, ctx);
        if (*exc)
            return;
        slots[2].p = obj;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        if (slots[1].i < 0 || (unsigned)slots[1].i >= *(unsigned*)((char*)slots[0].p + 8)) {
            *exc = sub_00E772A0();
            return;
        }
        *(void**)((char*)slots[0].p + 0x10 + slots[1].i * 4) = slots[2].p;
    }

    slots[0].p = self;
    slots[1].p = self;
    if (!slots[1].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[1].p = *(void**)((char*)slots[1].p + 0x20);
    slots[2].p = self;
    if (!slots[2].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[2].i = *(int*)((char*)slots[2].p + 0x54);
    if (!slots[1].p) {
        *exc = sub_00E770E0();
        return;
    }
    if (slots[2].i < 0 || (unsigned)slots[2].i >= *(unsigned*)((char*)slots[1].p + 8)) {
        *exc = sub_00E772A0();
        return;
    }
    slots[1].p = *(void**)((char*)slots[1].p + 0x10 + slots[2].i * 4);
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    *(void**)((char*)slots[0].p + 0x18) = slots[1].p;

    slots[0].p = self;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[0].p = *(void**)((char*)slots[0].p + 0x18);
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    char* m2 = sub_00E520E0(dat_011F2564, slots[0].p);
    char* th2 = (char*)slots[0].p;
    char* kl2 = **(char***)th2;
    if ((*(unsigned char*)(kl2 + 0x14) & 8) && (*(unsigned*)(m2 + 0x44) & 0x400))
        th2 += 4;
    if (*(void**)(m2 + 0x28))
        reinterpret_cast<VirtVoid0>(*(void**)(m2 + 0x28))(m2, exc, ctx, th2);
    else
        sub_00D8A8E0(m2, th2, 0, 0, exc, ctx);
}

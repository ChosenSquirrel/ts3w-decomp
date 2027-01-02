// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key4 {
    signed char x;
    signed char y;
    signed char z;
    signed char w;
};

struct RBNodeK4 : RBNodeBase {
    Key4 mKey;
};

struct RBPairK4 {
    RBNodeK4* first;
    bool second;
};

struct TagK4 {
    unsigned char v;
};

struct RBTreeK4 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeK4* __cdecl sub_004E0B60(RBNodeK4*);
extern "C" void __cdecl sub_00C05F50();

typedef RBNodeK4** (__thiscall *InsertImplK4Fn)(RBTreeK4*, RBNodeK4**, RBNodeK4*, const Key4*, bool);

extern "C" RBPairK4* __fastcall sub_00C063B0(RBTreeK4* self, int, RBPairK4* out, const Key4* val, TagK4) {
    RBNodeK4* pPos = (RBNodeK4*)&self->mAnchor;
    RBNodeK4* cur = (RBNodeK4*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        if (val->z != cur->mKey.z)
            bToLeft = val->z < cur->mKey.z;
        else if (val->x != cur->mKey.x)
            bToLeft = val->x < cur->mKey.x;
        else if (val->y != cur->mKey.y)
            bToLeft = val->y < cur->mKey.y;
        else
            bToLeft = val->w < cur->mKey.w;
        pPos = cur;
        cur = bToLeft ? (RBNodeK4*)cur->mpLeft : (RBNodeK4*)cur->mpRight;
    }
    RBNodeK4* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNodeK4*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNodeK4* inserted;
            reinterpret_cast<InsertImplK4Fn>(sub_00C05F50)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    bool less;
    if (pPos->mKey.z != val->z)
        less = pPos->mKey.z < val->z;
    else if (pPos->mKey.x != val->x)
        less = pPos->mKey.x < val->x;
    else if (pPos->mKey.y != val->y)
        less = pPos->mKey.y < val->y;
    else
        less = pPos->mKey.w < val->w;
    if (less) {
        RBNodeK4* inserted;
        reinterpret_cast<InsertImplK4Fn>(sub_00C05F50)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}

#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
void *allocateScrollerAssetBuffer(s32);
typedef struct { s16 time; s16 flags; f32 *data; } AnimKey;
typedef struct { s32 unk0; s16 end; s16 step; AnimKey *cur; AnimKey *keys; f32 *out; } AnimChannel;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 count; AnimChannel *channels; void *owner; } AnimTrack;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; f32 rate; s32 unk1C; s32 unk20; s32 count; AnimTrack *tracks; } Anim;

/**
 * Initializes each animation track and channel, allocates storage for channel values, and seeds each
 * channel from its first key. Returns zero after resetting the animation state.
 */
s32 func_800AB794(Anim *animation) {
    AnimTrack *track;
    AnimChannel *chan;
    AnimKey *key;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 m;
    s32 total;
    s32 flags;
    f32 *src;
    f32 *out;
    f32 *dst;
    AnimKey *key2;

    animation->rate = 1.0f;
    animation->unk14 = 0;
    n = animation->count;
    track = animation->tracks;
    total = 0;
    for (i = 0; i < n; i++) {
        m = track->count;
        track->owner = animation;
        chan = track->channels;
        for (j = 0; j < m; j++) {
            key2 = chan->keys;
            chan->step = 1;
            chan->cur = key2;
            key = key2;
            while (1) {
                if (key->time == chan->end) {
                    break;
                }
                key++;
            }
            chan++;
            total += 0x10;
        }
        track++;
        track[-1].unk4 = 0;
        track[-1].unk8 = 0;
    }
    out = allocateScrollerAssetBuffer(total);
    track = animation->tracks;
    i = n;
    while (i != 0) {
        i--;
        j = track->count;
        chan = track->channels;
        while (j != 0) {
            j--;
            key2 = chan->keys;
            chan->out = out;
            flags = key2->flags;
            dst = out;
            src = key2->data;
            for (k = 0; k < 4; k++) {
                if (flags & 1) {
                    *dst = *src++;
                } else {
                    *dst = 0.0f;
                }
                dst++;
                flags >>= 1;
            }
            chan++;
            out += 4;
        }
        track++;
    }
    animation->unk8 = 0;
    animation->unkC = 0;
    return 0;
}


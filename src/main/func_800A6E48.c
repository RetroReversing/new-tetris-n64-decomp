#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct {
    s16 time;
    s16 mask;
    f32 *data;
} AnimKey;

typedef struct {
    s32 mode;
    s16 length;
    s16 time;
    AnimKey *key;
    AnimKey *keys;
    f32 *values;
} AnimChannel;

typedef struct {
    u8 pad[0x18];
    s32 count;
    AnimChannel *channels;
} AnimSet;

void copyControllerPakAnimationValues(AnimChannel *);

/**
 * Advances every animation channel by one frame, loading new keyframe components when the channel
 * reaches a key time and applying stored deltas. Channels at their configured length are reset
 * according to their mode.
 */
void func_800A6E48(AnimSet *animationSet) {
    s32 count;
    AnimChannel *chan;
    AnimKey *key;
    s32 mask;
    s32 n;
    f32 *src;
    f32 *dst;

    count = animationSet->count;
    chan = animationSet->channels;
    while (count != 0) {
        if (chan->time == chan->length) {
            switch (chan->mode) {
                case 0:
                    copyControllerPakAnimationValues(chan);
                    break;
                case 1:
                    copyControllerPakAnimationValues(chan);
                    break;
                case 2:
                    copyControllerPakAnimationValues(chan);
                    break;
            }
        } else {
            n = 4;
            key = chan->key;
            if (chan->time == key[1].time) {
                key++;
                chan->key = key;
                dst = chan->values;
                src = key->data;
                mask = key->mask;
                do {
                    if (mask & 1) {
                        break;
                    }
                    n--;
                    dst++;
                    mask >>= 1;
                } while (n != 0);
                while (n != 0) {
                    if (mask & 1) {
                        *dst = *src++;
                    } else {
                        *dst = 0.0f;
                    }
                    dst++;
                    mask >>= 1;
                    n--;
                }
            }
            key = chan->key;
            mask = key->mask;
            dst = chan->values;
            src = dst + 1;
            if (mask & 2) {
                *dst += *src;
                dst++;
                src++;
                if (mask & 4) {
                    *dst += *src;
                    dst++;
                    src++;
                    if (mask & 8) {
                        *dst += *src;
                    }
                }
            }
            chan->time++;
        }
        count--;
        chan++;
    }
}


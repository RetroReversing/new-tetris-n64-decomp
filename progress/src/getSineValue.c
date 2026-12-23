extern char cosineLookupTable[];

s16 getSineValue(u16 arg0) {
    return *(s16 *)(cosineLookupTable + ((arg0 >> 6) * 2));
}

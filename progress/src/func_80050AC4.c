s32 selectPlayerGameState(u32);
s32 func_8005061C(u32);
s32 func_8006DDD0(s32);
extern u8 activePlayerCount;

s32 func_80050AC4(s32 arg0) {
    register u32 var_s0 = 0;
    register u32 var_s1 = 0;
    while (var_s1 < (u8)activePlayerCount && var_s0 == 0) {
        selectPlayerGameState(var_s1);
        func_8005061C(var_s1);
        if (func_8006DDD0(7) != 0) {
            var_s0 = 1;
        }
        var_s1++;
    }
    return var_s0;
}

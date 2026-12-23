void *getBoardCell();
s32 func_8006E498(unsigned long long arg0) {
    register void *p = getBoardCell(arg0);
    if (((u8 *)p)[1] == 7) return 1;
    return 0;
}

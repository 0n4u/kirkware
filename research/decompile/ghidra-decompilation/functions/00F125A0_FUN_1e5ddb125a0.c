/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb125a0
 * RVA: 0xF125A0
 * Ghidra symbol: FUN_1e5ddb125a0
 * Signature: undefined FUN_1e5ddb125a0(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: r0xbceb5625 : 0x01e5ddb12695 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1e5ddb125a0(longlong param_1,char *param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong in_RAX;
  longlong lVar2;
  longlong unaff_RBX;
  undefined4 *unaff_RSI;
  undefined8 in_R10;
  char in_SF;
  char in_OF;
  
  param_1 = param_1 + -1;
  if (param_1 == 0) {
    _DAT_df296256 = *unaff_RSI;
    if (in_OF != in_SF) {
      LOCK();
      UNLOCK();
      _DAT_bceb5645 = _DAT_bceb5655;
      _DAT_bceb561d = 0xfb61b8;
      _DAT_bceb5655 = 0xfb61b8;
      _DAT_bceb5625 = &DAT_bceb562d;
      LOCK();
      UNLOCK();
      _DAT_bceb562d = _DAT_bceb563d;
      _DAT_bceb563d = 0x32fe77;
      _DAT_bceb5635 = in_R10;
      thunk_FUN_1e5dd995586(0,param_2,param_3);
      return;
    }
    DAT_df29626d = DAT_df29626d + (char)((ulonglong)unaff_RBX >> 8);
    lVar2 = 0xd88f207;
    in(0x49);
    *(char *)(unaff_RBX + 0x78) = *(char *)(unaff_RBX + 0x78) + -1;
    LOCK();
    _DAT_ee720747 = _DAT_ee720747 & 0x47;
    UNLOCK();
  }
  else {
    lVar2 = CONCAT71((int7)((ulonglong)param_1 >> 8),(char)param_1 - DAT_1e57c317488);
    LOCK();
    _DAT_bceb563d = unaff_RBX;
    *(undefined4 *)(lVar2 + -0x39) = 0xbceb563d;
    UNLOCK();
    *param_2 = *param_2 + (char)((ulonglong)param_1 >> 8) + ((in_RAX & 0x100) != 0);
    uVar1 = (int)CONCAT71((int7)(in_RAX >> 8),DAT_2b19f32e80b69982) + 0x75993b19 +
            (uint)((longlong)(int)((longlong)_DAT_df296274 * -0x60) !=
                  (longlong)_DAT_df296274 * -0x60);
    if ((POPCOUNT(uVar1 + 0xdd3cf5b8 + (uint)(uVar1 < 0xdbc09a51) & 0xff) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  FUN_1e5ddb6ad9d(lVar2);
  return;
}


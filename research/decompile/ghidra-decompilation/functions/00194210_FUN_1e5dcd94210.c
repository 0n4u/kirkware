/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd94210
 * RVA: 0x194210
 * Ghidra symbol: FUN_1e5dcd94210
 * Signature: undefined FUN_1e5dcd94210(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcd94210(void)

{
  int iVar1;
  
  if (DAT_1e5dd76967b != '\0') {
    if (DAT_1e5dd76b590 != DAT_1e5dd76b598) {
      if (((-1 < DAT_1e5dd76a2f8) &&
          (DAT_1e5dd76a2f8 < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) &&
         (*(int *)((longlong)DAT_1e5dd76a2f8 * 0x1a0 + DAT_1e5dd76b590) == 0x1d)) {
        DAT_1e5dd76970a = 0;
        DAT_1e5dd2fa908 = 0xffffffff;
        DAT_1e5dd76942d = 0;
        _DAT_1e5dd76b6b8 = 0;
        _DAT_1e5dd76b6c0 = 0;
        FUN_1e5dcd92ab0();
        FUN_1e5dcd92c60();
        return;
      }
      iVar1 = (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5);
      if ((-1 < DAT_1e5dd2fa79c) && (DAT_1e5dd2fa79c < iVar1 * -0x3b13b13b)) {
        DAT_1e5dd76942b = 1;
        DAT_1e5dd76a2f8 = DAT_1e5dd2fa79c;
        DAT_1e5dd2fa770 = 0xffffffff;
        DAT_1e5dd2fa79c = 0xffffffff;
        FUN_1e5dcd92c60();
        return;
      }
      if ((-1 < DAT_1e5dd2fa770) && (DAT_1e5dd2fa770 < iVar1 * -0x3b13b13b)) {
        DAT_1e5dd76a2f8 = DAT_1e5dd2fa770;
        DAT_1e5dd2fa770 = 0xffffffff;
        DAT_1e5dd2fa79c = 0xffffffff;
        FUN_1e5dcd92c60();
        return;
      }
      FUN_1e5dcd92ab0();
      DAT_1e5dd2fa79c = 0xffffffff;
      FUN_1e5dcd92c60();
      return;
    }
  }
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf190f0
 * RVA: 0x3190F0
 * Ghidra symbol: FUN_1e5dcf190f0
 * Signature: undefined FUN_1e5dcf190f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1e5dcf190f0(undefined8 param_1,longlong *param_2)

{
  if (param_2 != &DAT_1e5dd76c9d8) {
    if (DAT_1e5dd76c9d8 != 0) {
      if (0xfff < (DAT_1e5dd76c9e8 - DAT_1e5dd76c9d8 & 0xfffffffffffffffcU)) {
        if (0x1f < (DAT_1e5dd76c9d8 - *(longlong *)(DAT_1e5dd76c9d8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    DAT_1e5dd76c9d8 = *param_2;
    _DAT_1e5dd76c9e0 = param_2[1];
    DAT_1e5dd76c9e8 = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    _DAT_1e5dd76c9f0 = param_2[3];
    param_2[3] = 0;
  }
  return &DAT_1e5dd76c9d8;
}


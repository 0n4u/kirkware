/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6f160
 * RVA: 0x36F160
 * Ghidra symbol: FUN_1e5dcf6f160
 * Signature: undefined FUN_1e5dcf6f160(void)
 */

void FUN_1e5dcf6f160(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = param_1[3];
  if (0xf < uVar1) {
    lVar2 = *param_1;
    lVar3 = lVar2;
    if (0xfff < uVar1 + 1) {
      lVar3 = *(longlong *)(lVar2 + -8);
      if (0x1f < (lVar2 - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2 - lVar3,uVar1 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}


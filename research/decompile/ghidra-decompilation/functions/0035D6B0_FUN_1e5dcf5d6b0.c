/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5d6b0
 * RVA: 0x35D6B0
 * Ghidra symbol: FUN_1e5dcf5d6b0
 * Signature: undefined FUN_1e5dcf5d6b0(void)
 */

void FUN_1e5dcf5d6b0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar1 = param_1[1];
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x40) {
      FUN_1e5dccea930(lVar3);
    }
    lVar3 = *param_1;
    uVar2 = param_1[2] - lVar3 & 0xffffffffffffffc0;
    lVar1 = lVar3;
    if (0xfff < uVar2) {
      lVar1 = *(longlong *)(lVar3 + -8);
      if (0x1f < (lVar3 - lVar1) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar3 - lVar1,uVar2 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar1);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x40 + param_2;
  param_1[2] = param_4 * 0x40 + param_2;
  return;
}


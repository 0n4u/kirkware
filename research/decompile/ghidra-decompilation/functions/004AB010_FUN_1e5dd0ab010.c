/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ab010
 * RVA: 0x4AB010
 * Ghidra symbol: FUN_1e5dd0ab010
 * Signature: undefined FUN_1e5dd0ab010(void)
 */

void FUN_1e5dd0ab010(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = param_3 * 0x10;
  lVar1 = param_2;
  if (0xfff < uVar2) {
    lVar1 = *(longlong *)(param_2 + -8);
    uVar2 = uVar2 + 0x27;
    if (0x1f < (param_2 - lVar1) - 8U) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c1ff4();
    }
  }
  thunk_FUN_1e5dcd2e250(lVar1,uVar2);
  return;
}


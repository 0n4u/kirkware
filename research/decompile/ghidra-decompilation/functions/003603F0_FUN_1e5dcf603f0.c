/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf603f0
 * RVA: 0x3603F0
 * Ghidra symbol: FUN_1e5dcf603f0
 * Signature: undefined FUN_1e5dcf603f0(void)
 */

void FUN_1e5dcf603f0(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  *param_1 = &PTR_FUN_1e5dd190fe0;
  FUN_1e5dcf63470(param_1 + 1);
  FUN_1e5dcf63470(param_1 + 5);
  uVar1 = param_1[8];
  if (0xf < uVar1) {
    uVar4 = uVar1 + 1;
    lVar2 = param_1[5];
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      uVar4 = uVar1 + 0x28;
      lVar3 = *(longlong *)(lVar2 + -8);
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dcf604ba;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  uVar4 = param_1[4];
  if (0xf < uVar4) {
    lVar2 = param_1[1];
    lVar3 = lVar2;
    if (0xfff < uVar4 + 1) {
      uVar4 = uVar4 + 0x28;
      lVar3 = *(longlong *)(lVar2 + -8);
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) {
LAB_1e5dcf604ba:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2,uVar4);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  param_1[3] = 0;
  param_1[4] = 0xf;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


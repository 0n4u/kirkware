/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6ef50
 * RVA: 0x36EF50
 * Ghidra symbol: FUN_1e5dcf6ef50
 * Signature: undefined FUN_1e5dcf6ef50(void)
 */

void FUN_1e5dcf6ef50(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = param_1[0xd];
  if (0xf < uVar1) {
    lVar2 = param_1[10];
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dcf6f04e;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0xf;
  *(undefined1 *)(param_1 + 10) = 0;
  uVar1 = param_1[9];
  if (0xf < uVar1) {
    lVar2 = param_1[6];
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dcf6f04e;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  uVar4 = param_1[5];
  if (0xf < uVar4) {
    lVar2 = param_1[2];
    lVar3 = lVar2;
    if (0xfff < uVar4 + 1) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar4 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) {
LAB_1e5dcf6f04e:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2,uVar4);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_1e5dd191148;
  return;
}


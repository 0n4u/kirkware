/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7800
 * RVA: 0x4A7800
 * Ghidra symbol: FUN_1e5dd0a7800
 * Signature: undefined FUN_1e5dd0a7800(void)
 */

void FUN_1e5dd0a7800(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = param_1[0x14];
  if (0xf < uVar1) {
    lVar2 = param_1[0x11];
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dd0a7996;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[0x14] = 0xf;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  uVar1 = param_1[0xf];
  if (0xf < uVar1) {
    lVar2 = param_1[0xc];
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dd0a7996;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  uVar1 = param_1[0xb];
  if (0xf < uVar1) {
    lVar2 = param_1[8];
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dd0a7996;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  uVar1 = param_1[7];
  if (0xf < uVar1) {
    lVar2 = param_1[4];
    uVar4 = uVar1 + 1;
    lVar3 = lVar2;
    if (0xfff < uVar4) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar1 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) goto LAB_1e5dd0a7996;
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar4);
  }
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  uVar4 = param_1[3];
  if (0xf < uVar4) {
    lVar2 = *param_1;
    lVar3 = lVar2;
    if (0xfff < uVar4 + 1) {
      lVar3 = *(longlong *)(lVar2 + -8);
      uVar4 = uVar4 + 0x28;
      lVar2 = lVar2 - lVar3;
      if (0x1f < lVar2 - 8U) {
LAB_1e5dd0a7996:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2,uVar4);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}


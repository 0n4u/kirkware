/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4a5e0
 * RVA: 0x14A5E0
 * Ghidra symbol: FUN_1e5dcd4a5e0
 * Signature: undefined FUN_1e5dcd4a5e0(void)
 */

void FUN_1e5dcd4a5e0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar1 = *param_1;
  uVar5 = (param_1[2] - lVar1 >> 2) * -0x5555555555555555;
  if (uVar5 < param_3) {
    if (0x1555555555555555 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar2 = uVar5 >> 1;
    if (uVar5 < 0x1555555555555555 - uVar2 || uVar5 - (0x1555555555555555 - uVar2) == 0) {
      uVar3 = uVar5 + uVar2;
      if (uVar5 + uVar2 < param_3) {
        uVar3 = param_3;
      }
    }
    else {
      uVar3 = 0x1555555555555555;
    }
    if (lVar1 != 0) {
      FUN_1e5dcc3e210(uVar2,lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar1 = FUN_1e5dcc108e0(uVar3 * 0xc);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = uVar3 * 0xc + lVar1;
  }
  else {
    lVar4 = param_1[1] - lVar1 >> 2;
    if ((ulonglong)(lVar4 * -0x5555555555555555) < param_3) {
      FUN_1e5dd16b4d0(lVar1,param_2,lVar4 * 4);
      lVar1 = param_1[1];
      param_2 = lVar4 * 4 + param_2;
      param_3 = param_3 + lVar4 * 0x5555555555555555;
    }
  }
  FUN_1e5dd16b4d0(lVar1,param_2,param_3 * 0xc);
  param_1[1] = param_3 * 0xc + lVar1;
  return;
}


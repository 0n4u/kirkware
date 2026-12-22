/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb660
 * RVA: 0x4BB660
 * Ghidra symbol: FUN_1e5dd0bb660
 * Signature: undefined FUN_1e5dd0bb660(void)
 */

void FUN_1e5dd0bb660(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  uVar8 = *(ulonglong *)(param_1 + 0x10);
  uVar4 = 1;
  if (uVar8 != 0) {
    uVar4 = uVar8;
  }
  for (; (uVar4 - uVar8 < param_2 || (uVar4 < 8)); uVar4 = uVar4 * 2) {
    if (0xfffffffffffffff - uVar4 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc153c0();
    }
  }
  uVar8 = *(ulonglong *)(param_1 + 0x18) >> 1;
  if (0x1fffffffffffffff < uVar4) {
LAB_1e5dd0bb83b:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  uVar5 = uVar4 * 8;
  if (uVar5 < 0x1000) {
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_1e5dd09bee4();
    }
  }
  else {
    if (uVar5 + 0x27 <= uVar5) goto LAB_1e5dd0bb83b;
    lVar1 = FUN_1e5dd09bee4(uVar5 + 0x27);
    if (lVar1 == 0) goto LAB_1e5dd0bb847;
    uVar5 = lVar1 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar5 - 8) = lVar1;
  }
  lVar1 = uVar8 * 8;
  uVar2 = uVar4 >> 1;
  for (; uVar4 <= uVar2; uVar4 = uVar4 * 2) {
  }
  uVar4 = uVar4 - *(longlong *)(param_1 + 0x10);
  lVar3 = lVar1 + *(longlong *)(param_1 + 8);
  lVar6 = (*(longlong *)(param_1 + 0x10) * 8 - lVar3) + *(longlong *)(param_1 + 8);
  FUN_1e5dd16b4d0(lVar1 + uVar5,lVar3,lVar6);
  lVar6 = lVar1 + uVar5 + lVar6;
  if (uVar4 < uVar8) {
    lVar7 = uVar4 * 8;
    FUN_1e5dd16b4d0(lVar6,*(undefined8 *)(param_1 + 8),lVar7);
    lVar3 = lVar7 + *(longlong *)(param_1 + 8);
    lVar1 = (lVar1 - lVar3) + *(longlong *)(param_1 + 8);
    FUN_1e5dd16b4d0(uVar5,lVar3,lVar1);
    uVar8 = lVar1 + uVar5;
  }
  else {
    FUN_1e5dd16b4d0(lVar6,*(undefined8 *)(param_1 + 8),lVar1);
    FUN_1e5dd16b110(lVar1 + lVar6,0,(uVar4 - uVar8) * 8);
    uVar8 = uVar5;
    lVar7 = lVar1;
  }
  FUN_1e5dd16b110(uVar8,0,lVar7);
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    uVar8 = *(longlong *)(param_1 + 0x10) * 8;
    lVar3 = lVar1;
    if (0xfff < uVar8) {
      lVar3 = *(longlong *)(lVar1 + -8);
      uVar8 = uVar8 + 0x27;
      if (0x1f < (lVar1 - lVar3) - 8U) {
LAB_1e5dd0bb847:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(lVar3,uVar8);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar4;
  *(ulonglong *)(param_1 + 8) = uVar5;
  return;
}


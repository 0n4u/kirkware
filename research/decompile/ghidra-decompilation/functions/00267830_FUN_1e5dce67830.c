/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67830
 * RVA: 0x267830
 * Ghidra symbol: FUN_1e5dce67830
 * Signature: undefined FUN_1e5dce67830(void)
 */

longlong FUN_1e5dce67830(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar1 = *param_1;
  lVar5 = (param_2 - lVar1) / 6 + (param_2 - lVar1 >> 0x3f);
  lVar5 = (lVar5 >> 1) - (lVar5 >> 0x3f);
  lVar7 = (param_1[1] - lVar1 >> 2) * -0x5555555555555555;
  if (lVar7 == 0x1555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar8 = lVar7 + 1;
  uVar3 = (param_1[2] - lVar1 >> 2) * -0x5555555555555555;
  uVar2 = 0x1555555555555555 - (uVar3 >> 1);
  if (uVar3 < uVar2 || uVar3 - uVar2 == 0) {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar2 = uVar8;
    if (uVar8 <= uVar3) {
      uVar2 = uVar3;
    }
    if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x1555555555555555;
  }
  lVar7 = FUN_1e5dcc108e0(uVar2 * 0xc);
  *(undefined8 *)(lVar7 + lVar5 * 0xc) = *param_3;
  lVar1 = lVar7 + lVar5 * 0xc;
  *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(param_3 + 1);
  lVar5 = *param_1;
  if (param_2 == param_1[1]) {
    lVar6 = param_1[1] - lVar5;
    lVar4 = lVar7;
    param_2 = lVar5;
  }
  else {
    FUN_1e5dd16b4d0(lVar7,lVar5,param_2 - lVar5);
    lVar4 = lVar1 + 0xc;
    lVar6 = param_1[1] - param_2;
  }
  FUN_1e5dd16b4d0(lVar4,param_2,lVar6);
  FUN_1e5dcd4ad20(param_1,lVar7,uVar8,uVar2);
  return lVar1;
}


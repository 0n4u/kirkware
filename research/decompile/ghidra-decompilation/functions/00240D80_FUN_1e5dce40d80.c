/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40d80
 * RVA: 0x240D80
 * Ghidra symbol: FUN_1e5dce40d80
 * Signature: undefined FUN_1e5dce40d80(void)
 */

void FUN_1e5dce40d80(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  if (param_4 != 0) {
    lVar7 = *param_1;
    lVar1 = param_1[1];
    if ((ulonglong)(param_1[2] - lVar1 >> 3) < param_4) {
      lVar9 = lVar1 - lVar7;
      if (0x1fffffffffffffffU - (lVar9 >> 3) < param_4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar6 = (lVar9 >> 3) + param_4;
      uVar4 = param_1[2] - lVar7 >> 3;
      if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
        uVar8 = 0x1fffffffffffffff;
      }
      else {
        uVar4 = (uVar4 >> 1) + uVar4;
        uVar8 = uVar6;
        if (uVar6 <= uVar4) {
          uVar8 = uVar4;
        }
        if (0x1fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      lVar2 = FUN_1e5dcc108e0(uVar8 * 8);
      lVar3 = param_2 - lVar7 >> 3;
      FUN_1e5dd16b4d0(lVar2 + lVar3 * 8,param_3,param_4 * 8);
      if ((param_4 != 1) || (lVar5 = lVar2, param_2 != lVar1)) {
        FUN_1e5dd16b4d0(lVar2,lVar7,param_2 - lVar7);
        lVar9 = lVar1 - param_2;
        lVar5 = lVar2 + (lVar3 + param_4) * 8;
        lVar7 = param_2;
      }
      FUN_1e5dd16b4d0(lVar5,lVar7,lVar9);
      FUN_1e5dcc50890(param_1,lVar2,uVar6,uVar8);
    }
    else {
      lVar7 = param_4 * 8;
      uVar4 = lVar1 - param_2 >> 3;
      if (param_4 < uVar4) {
        lVar9 = lVar1 + param_4 * -8;
        FUN_1e5dd16b4d0(lVar1,lVar9,lVar7);
        param_1[1] = lVar1 + (lVar7 >> 3) * 8;
        lVar9 = lVar9 - param_2;
        FUN_1e5dd16b4d0(lVar1 - lVar9,param_2,lVar9);
        FUN_1e5dd16b4d0(param_2,param_3,lVar7);
      }
      else {
        FUN_1e5dd16b4d0(lVar7 + param_2);
        param_1[1] = lVar7 + param_2 + uVar4 * 8;
        FUN_1e5dd16b4d0(param_2,param_3,lVar7);
      }
    }
  }
  return;
}


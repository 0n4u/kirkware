/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40f70
 * RVA: 0x240F70
 * Ghidra symbol: FUN_1e5dce40f70
 * Signature: undefined FUN_1e5dce40f70(void)
 */

void FUN_1e5dce40f70(longlong *param_1,longlong param_2,undefined8 *param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  if (param_4 != 0) {
    lVar6 = *param_1;
    lVar1 = param_1[1];
    if ((ulonglong)(param_1[2] - lVar1 >> 3) < param_4) {
      lVar2 = lVar1 - lVar6;
      if (0x1fffffffffffffffU - (lVar2 >> 3) < param_4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar9 = (lVar2 >> 3) + param_4;
      uVar5 = param_1[2] - lVar6 >> 3;
      if (0x1fffffffffffffff - (uVar5 >> 1) < uVar5) {
        uVar7 = 0x1fffffffffffffff;
      }
      else {
        uVar5 = (uVar5 >> 1) + uVar5;
        uVar7 = uVar9;
        if (uVar9 <= uVar5) {
          uVar7 = uVar5;
        }
        if (0x1fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      lVar3 = FUN_1e5dcc108e0(uVar7 * 8);
      lVar4 = param_2 - lVar6 >> 3;
      lVar8 = lVar4 * 8 - (longlong)param_3;
      uVar5 = param_4;
      do {
        *(undefined8 *)(lVar8 + lVar3 + (longlong)param_3) = *param_3;
        param_3 = param_3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      if ((param_4 != 1) || (lVar8 = lVar3, param_2 != lVar1)) {
        FUN_1e5dd16b4d0(lVar3,lVar6,param_2 - lVar6);
        lVar2 = lVar1 - param_2;
        lVar8 = lVar3 + (lVar4 + param_4) * 8;
        lVar6 = param_2;
      }
      FUN_1e5dd16b4d0(lVar8,lVar6,lVar2);
      FUN_1e5dcc50890(param_1,lVar3,uVar9,uVar7);
    }
    else {
      lVar6 = param_4 * 8;
      uVar9 = lVar1 - param_2 >> 3;
      if (param_4 < uVar9) {
        lVar2 = lVar1 + param_4 * -8;
        FUN_1e5dd16b4d0(lVar1,lVar2,lVar6);
        param_1[1] = lVar1 + (lVar6 >> 3) * 8;
        lVar2 = lVar2 - param_2;
        FUN_1e5dd16b4d0(lVar1 - lVar2,param_2,lVar2);
        param_2 = param_2 - (longlong)param_3;
        do {
          *(undefined8 *)(param_2 + (longlong)param_3) = *param_3;
          param_3 = param_3 + 1;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
      }
      else {
        FUN_1e5dd16b4d0(param_2 + lVar6,param_2);
        param_1[1] = param_2 + lVar6 + uVar9 * 8;
        param_2 = param_2 - (longlong)param_3;
        do {
          *(undefined8 *)(param_2 + (longlong)param_3) = *param_3;
          param_3 = param_3 + 1;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
      }
    }
  }
  return;
}


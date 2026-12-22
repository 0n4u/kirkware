/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce66350
 * RVA: 0x266350
 * Ghidra symbol: FUN_1e5dce66350
 * Signature: undefined FUN_1e5dce66350(void)
 */

void FUN_1e5dce66350(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (param_4 != 0) {
    lVar8 = *param_1;
    lVar1 = param_1[1];
    if ((ulonglong)((param_1[2] - lVar1) / 0xc) < param_4) {
      lVar9 = lVar1 - lVar8;
      if ((lVar9 >> 2) * 0x5555555555555555 + 0x1555555555555555U < param_4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      uVar4 = (lVar9 >> 2) * -0x5555555555555555 + param_4;
      uVar7 = (param_1[2] - lVar8 >> 2) * -0x5555555555555555;
      uVar2 = 0x1555555555555555 - (uVar7 >> 1);
      if (uVar7 < uVar2 || uVar7 - uVar2 == 0) {
        uVar7 = (uVar7 >> 1) + uVar7;
        uVar2 = uVar4;
        if (uVar4 <= uVar7) {
          uVar2 = uVar7;
        }
        if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      else {
        uVar2 = 0x1555555555555555;
      }
      lVar3 = FUN_1e5dcc108e0(uVar2 * 0xc);
      lVar5 = param_2 - lVar8 >> 2;
      FUN_1e5dd16b4d0(lVar3 + lVar5 * 4,param_3,param_4 * 0xc);
      if ((param_4 != 1) || (lVar6 = lVar3, param_2 != lVar1)) {
        FUN_1e5dd16b4d0(lVar3,lVar8,param_2 - lVar8);
        lVar9 = lVar1 - param_2;
        lVar6 = lVar3 + (lVar5 * -0x5555555555555555 + param_4) * 0xc;
        lVar8 = param_2;
      }
      FUN_1e5dd16b4d0(lVar6,lVar8,lVar9);
      FUN_1e5dcd4ad20(param_1,lVar3,uVar4,uVar2);
    }
    else {
      lVar8 = param_4 * 0xc;
      lVar9 = lVar1 - param_2 >> 2;
      if (param_4 < (ulonglong)(lVar9 * -0x5555555555555555)) {
        lVar9 = lVar1 + param_4 * -0xc;
        FUN_1e5dd16b4d0(lVar1,lVar9,lVar8);
        param_1[1] = lVar1 + (lVar8 / 0xc) * 0xc;
        lVar9 = lVar9 - param_2;
        FUN_1e5dd16b4d0(lVar1 - lVar9,param_2,lVar9);
        FUN_1e5dd16b4d0(param_2,param_3,lVar8);
      }
      else {
        FUN_1e5dd16b4d0(lVar8 + param_2,param_2);
        param_1[1] = lVar8 + param_2 + lVar9 * 4;
        FUN_1e5dd16b4d0(param_2,param_3,lVar8);
      }
    }
  }
  return;
}


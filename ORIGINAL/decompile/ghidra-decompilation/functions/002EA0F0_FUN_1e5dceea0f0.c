/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceea0f0
 * RVA: 0x2EA0F0
 * Ghidra symbol: FUN_1e5dceea0f0
 * Signature: undefined FUN_1e5dceea0f0(void)
 */

longlong FUN_1e5dceea0f0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar1 = *param_1;
  lVar7 = (param_1[1] - lVar1 >> 3) * -0x3333333333333333;
  if (lVar7 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar8 = lVar7 + 1;
  uVar4 = (param_1[2] - lVar1 >> 3) * -0x3333333333333333;
  uVar2 = 0x666666666666666 - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar8;
    if (uVar8 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x666666666666666;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x28);
  lVar7 = lVar3 + ((param_2 - lVar1) / 0x28) * 0x28;
  lVar1 = lVar7 + 0x28;
  plVar10 = param_1;
  lVar11 = lVar3;
  uVar4 = uVar2;
  lVar12 = lVar1;
  lVar13 = lVar1;
  FUN_1e5dcc0f400(lVar7,param_3);
  *(undefined8 *)(lVar7 + 0x20) = *param_4;
  lVar6 = param_1[1];
  lVar5 = *param_1;
  lVar9 = lVar3;
  if (param_2 != lVar6) {
    FUN_1e5dcc63830(*param_1,param_2,lVar3);
    lVar6 = param_1[1];
    lVar5 = param_2;
    lVar9 = lVar1;
  }
  FUN_1e5dcc63830(lVar5,lVar6,lVar9);
  FUN_1e5dceef010(param_1,lVar3,uVar8,uVar2,plVar10,lVar11,uVar4,lVar12,lVar13);
  return lVar7;
}


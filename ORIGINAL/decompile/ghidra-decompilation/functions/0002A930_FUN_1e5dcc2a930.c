/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a930
 * RVA: 0x2A930
 * Ghidra symbol: FUN_1e5dcc2a930
 * Signature: undefined FUN_1e5dcc2a930(void)
 */

undefined8 *
FUN_1e5dcc2a930(longlong *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 local_88 [32];
  longlong *local_68;
  longlong local_60;
  ulonglong local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  
  lVar8 = *param_1;
  lVar3 = (param_1[1] - lVar8 >> 3) * -0x3333333333333333;
  if (lVar3 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar7 = (param_1[2] - lVar8 >> 3) * -0x3333333333333333;
  uVar4 = 0x666666666666666 - (uVar7 >> 1);
  if (uVar7 < uVar4 || uVar7 - uVar4 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar4 = uVar1;
    if (uVar1 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x666666666666666 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar4 = 0x666666666666666;
  }
  lVar5 = FUN_1e5dcc108e0(uVar4 * 0x28);
  puVar2 = (undefined8 *)(lVar5 + ((param_2 - lVar8) / 0x28) * 0x28);
  local_50 = puVar2 + 5;
  local_68 = param_1;
  local_60 = lVar5;
  local_58 = uVar4;
  local_48 = local_50;
  uVar6 = FUN_1e5dcc0f400(local_88,param_4);
  *puVar2 = *param_3;
  FUN_1e5dcc0f400(puVar2 + 1,uVar6);
  FUN_1e5dcc10ce0(uVar6);
  lVar8 = param_1[1];
  lVar3 = *param_1;
  if (param_2 != lVar8) {
    FUN_1e5dcc2ad90(*param_1,param_2);
    lVar8 = param_1[1];
    lVar3 = param_2;
  }
  FUN_1e5dcc2ad90(lVar3,lVar8);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    lVar3 = param_1[1];
    for (; lVar8 != lVar3; lVar8 = lVar8 + 0x28) {
      FUN_1e5dcc10ce0(lVar8 + 8);
    }
    lVar8 = *param_1;
    lVar3 = lVar8;
    if ((0xfff < (ulonglong)((param_1[2] - lVar8 >> 3) * 8)) &&
       (lVar3 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  *param_1 = lVar5;
  param_1[1] = lVar5 + uVar1 * 0x28;
  param_1[2] = lVar5 + uVar4 * 0x28;
  return puVar2;
}


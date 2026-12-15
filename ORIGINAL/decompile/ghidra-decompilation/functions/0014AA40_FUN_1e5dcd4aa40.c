/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4aa40
 * RVA: 0x14AA40
 * Ghidra symbol: FUN_1e5dcd4aa40
 * Signature: undefined FUN_1e5dcd4aa40(void)
 */

longlong FUN_1e5dcd4aa40(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = *param_1;
  lVar6 = (param_2 - lVar7) / 0x26 + (param_2 - lVar7 >> 0x3f);
  lVar2 = (param_1[1] - lVar7 >> 3) * -0x79435e50d79435e5;
  if (lVar2 == 0x1af286bca1af286) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar2 + 1;
  uVar5 = (param_1[2] - lVar7 >> 3) * -0x79435e50d79435e5;
  uVar3 = 0x1af286bca1af286 - (uVar5 >> 1);
  if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar3 = uVar1;
    if (uVar1 <= uVar5) {
      uVar3 = uVar5;
    }
    if (0x1af286bca1af286 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0x1af286bca1af286;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0x98);
  lVar6 = ((lVar6 >> 2) - (lVar6 >> 0x3f)) * 0x98 + lVar4;
  FUN_1e5dcd3d260(lVar6,param_3);
  lVar7 = param_1[1];
  lVar2 = *param_1;
  if (param_2 != lVar7) {
    FUN_1e5dcd4ade0(*param_1,param_2);
    lVar7 = param_1[1];
    lVar2 = param_2;
  }
  FUN_1e5dcd4ade0(lVar2,lVar7);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar2 = param_1[1];
    for (; lVar7 != lVar2; lVar7 = lVar7 + 0x98) {
      FUN_1e5dcd3d200(lVar7);
    }
    lVar7 = *param_1;
    lVar2 = lVar7;
    if ((0xfff < (ulonglong)((param_1[2] - lVar7 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x98 + lVar4;
  param_1[2] = uVar3 * 0x98 + lVar4;
  return lVar6;
}


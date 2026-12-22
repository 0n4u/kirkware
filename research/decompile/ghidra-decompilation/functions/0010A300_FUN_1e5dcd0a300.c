/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0a300
 * RVA: 0x10A300
 * Ghidra symbol: FUN_1e5dcd0a300
 * Signature: undefined FUN_1e5dcd0a300(void)
 */

longlong FUN_1e5dcd0a300(longlong *param_1,longlong param_2,undefined8 *param_3,undefined4 *param_4,
                        undefined8 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = *param_1;
  lVar2 = (param_1[1] - lVar6 >> 3) * -0x7063e7063e7063e7;
  if (lVar2 == 0xc7ce0c7ce0c7ce) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar2 + 1;
  uVar5 = (param_1[2] - lVar6 >> 3) * -0x7063e7063e7063e7;
  uVar3 = 0xc7ce0c7ce0c7ce - (uVar5 >> 1);
  if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar3 = uVar1;
    if (uVar1 <= uVar5) {
      uVar3 = uVar5;
    }
    if (0xc7ce0c7ce0c7ce < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0xc7ce0c7ce0c7ce;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0x148);
  lVar7 = ((param_2 - lVar6) / 0x148) * 0x148 + lVar4;
  FUN_1e5dccfcae0(lVar7,param_5);
  *(undefined4 *)(lVar7 + 0x138) = *param_4;
  *(undefined8 *)(lVar7 + 0x140) = *param_3;
  lVar6 = param_1[1];
  lVar2 = *param_1;
  if (param_2 != lVar6) {
    FUN_1e5dcd0e7d0(*param_1,param_2);
    lVar6 = param_1[1];
    lVar2 = param_2;
  }
  FUN_1e5dcd0e7d0(lVar2,lVar6);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar2 = param_1[1];
    for (; lVar6 != lVar2; lVar6 = lVar6 + 0x148) {
      FUN_1e5dcce9f00(lVar6);
    }
    lVar6 = *param_1;
    lVar2 = lVar6;
    if ((0xfff < (ulonglong)((param_1[2] - lVar6 >> 3) * 8)) &&
       (lVar2 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x148 + lVar4;
  param_1[2] = lVar4 + uVar3 * 0x148;
  return lVar7;
}


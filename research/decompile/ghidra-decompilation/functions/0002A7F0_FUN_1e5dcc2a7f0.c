/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a7f0
 * RVA: 0x2A7F0
 * Ghidra symbol: FUN_1e5dcc2a7f0
 * Signature: undefined FUN_1e5dcc2a7f0(void)
 */

longlong * FUN_1e5dcc2a7f0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar3 = param_1[3];
  lVar4 = param_1[2];
  if (uVar3 - lVar4 < param_3) {
    if (0x7fffffffffffffffU - lVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar8 = lVar4 + param_3 | 0xf;
    uVar9 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar9 = uVar8, uVar8 < uVar1)) {
      uVar9 = uVar1;
    }
    lVar7 = FUN_1e5dcc108e0(uVar9 + 1);
    param_1[2] = lVar4 + param_3;
    param_1[3] = uVar9;
    lVar2 = lVar4 + lVar7;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1,lVar4);
      FUN_1e5dd16b4d0(lVar2,param_2,param_3);
      *(undefined1 *)(lVar2 + param_3) = 0;
    }
    else {
      lVar5 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar5,lVar4);
      FUN_1e5dd16b4d0(lVar2,param_2,param_3);
      *(undefined1 *)(lVar2 + param_3) = 0;
      FUN_1e5dcc11830(param_1,lVar5,uVar3);
    }
    *param_1 = lVar7;
  }
  else {
    param_1[2] = lVar4 + param_3;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    FUN_1e5dd16b4d0(lVar4 + (longlong)plVar6);
    *(undefined1 *)(lVar4 + (longlong)plVar6 + param_3) = 0;
  }
  return param_1;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a700
 * RVA: 0x2A700
 * Ghidra symbol: FUN_1e5dcc2a700
 * Signature: undefined FUN_1e5dcc2a700(void)
 */

longlong * FUN_1e5dcc2a700(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  
  uVar2 = param_1[3];
  if (uVar2 < param_3) {
    if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar4 = param_3 | 0xf;
    uVar6 = 0x7fffffffffffffff;
    if (((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = uVar2 + (uVar2 >> 1), uVar6 = uVar4, uVar4 < uVar1)) {
      uVar6 = uVar1;
    }
    lVar3 = FUN_1e5dcc108e0(uVar6 + 1);
    param_1[2] = param_3;
    param_1[3] = uVar6;
    FUN_1e5dd16b4d0(lVar3,param_2,param_3);
    *(undefined1 *)(lVar3 + param_3) = 0;
    if (0xf < uVar2) {
      FUN_1e5dcc11830(param_1,*param_1,uVar2);
    }
    *param_1 = lVar3;
  }
  else {
    plVar5 = param_1;
    if (0xf < uVar2) {
      plVar5 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_1e5dd16b4d0(plVar5);
    *(undefined1 *)((longlong)plVar5 + param_3) = 0;
  }
  return param_1;
}


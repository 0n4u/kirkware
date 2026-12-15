/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc39800
 * RVA: 0x39800
 * Ghidra symbol: FUN_1e5dcc39800
 * Signature: undefined FUN_1e5dcc39800(void)
 */

longlong * FUN_1e5dcc39800(longlong *param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar3 = param_1[2];
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar4 = param_1[3];
  if (uVar4 - uVar3 < param_3) {
    if (0x7fffffffffffffff - uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar8 = uVar3 + param_3 | 0xf;
    uVar9 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) &&
       (uVar2 = uVar4 + (uVar4 >> 1), uVar9 = uVar8, uVar8 < uVar2)) {
      uVar9 = uVar2;
    }
    lVar7 = FUN_1e5dcc108e0(uVar9 + 1);
    param_1[2] = uVar3 + param_3;
    param_1[3] = uVar9;
    lVar1 = param_2 + lVar7;
    if (uVar4 < 0x10) {
      FUN_1e5dd16b4d0(lVar7,param_1,param_2);
      FUN_1e5dd16b110(lVar1,(int)param_4,param_3);
      FUN_1e5dd16b4d0(param_3 + lVar1,param_2 + (longlong)param_1,(uVar3 - param_2) + 1);
    }
    else {
      lVar5 = *param_1;
      FUN_1e5dd16b4d0(lVar7,lVar5,param_2);
      FUN_1e5dd16b110(lVar1,(int)param_4,param_3);
      FUN_1e5dd16b4d0(param_3 + lVar1,lVar5 + param_2,(uVar3 - param_2) + 1);
      FUN_1e5dcc11830(param_1,lVar5,uVar4);
    }
    *param_1 = lVar7;
  }
  else {
    param_1[2] = uVar3 + param_3;
    plVar6 = param_1;
    if (0xf < uVar4) {
      plVar6 = (longlong *)*param_1;
    }
    lVar1 = (longlong)plVar6 + param_2;
    FUN_1e5dd16b4d0(lVar1 + param_3,lVar1,(uVar3 - param_2) + 1);
    FUN_1e5dd16b110(lVar1,(int)param_4,param_3);
  }
  return param_1;
}


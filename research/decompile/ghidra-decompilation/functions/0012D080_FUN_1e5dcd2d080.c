/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2d080
 * RVA: 0x12D080
 * Ghidra symbol: FUN_1e5dcd2d080
 * Signature: undefined FUN_1e5dcd2d080(void)
 */

longlong *
FUN_1e5dcd2d080(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
               longlong param_5,undefined8 param_6,longlong param_7)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar2 = param_1[2];
  if (param_2 <= 0x7fffffffffffffffU - lVar2) {
    uVar6 = lVar2 + param_2 | 0xf;
    uVar3 = param_1[3];
    uVar7 = 0x7fffffffffffffff;
    if (((uVar6 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar7 = uVar6, uVar6 < uVar1)) {
      uVar7 = uVar1;
    }
    lVar5 = FUN_1e5dcc108e0(uVar7 + 1);
    param_1[3] = uVar7;
    lVar8 = (lVar2 - param_4) - param_5;
    param_1[2] = lVar2 + param_2;
    lVar2 = param_4 + lVar5;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar5,param_1,param_4);
      FUN_1e5dd16b4d0(lVar2,param_6,param_7);
      FUN_1e5dd16b4d0(lVar2 + param_7,param_5 + param_4 + (longlong)param_1,lVar8 + 1);
    }
    else {
      lVar4 = *param_1;
      FUN_1e5dd16b4d0(lVar5,lVar4,param_4);
      FUN_1e5dd16b4d0(lVar2,param_6,param_7);
      FUN_1e5dd16b4d0(lVar2 + param_7,lVar4 + param_4 + param_5,lVar8 + 1);
      FUN_1e5dcc11830(param_1,lVar4,uVar3);
    }
    *param_1 = lVar5;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}


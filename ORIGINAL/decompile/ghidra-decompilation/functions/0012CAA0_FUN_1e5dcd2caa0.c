/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2caa0
 * RVA: 0x12CAA0
 * Ghidra symbol: FUN_1e5dcd2caa0
 * Signature: undefined FUN_1e5dcd2caa0(void)
 */

undefined8 *
FUN_1e5dcd2caa0(undefined8 *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
               ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar6 = uVar2 - param_2;
  if (uVar6 < param_3) {
    param_3 = uVar6;
  }
  if (param_3 == param_5) {
    puVar4 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    FUN_1e5dd16b4d0((longlong)puVar4 + param_2,param_4,param_5);
  }
  else if (param_5 < param_3) {
    puVar4 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    lVar1 = (longlong)puVar4 + param_2;
    FUN_1e5dd16b4d0(lVar1,param_4,param_5);
    FUN_1e5dd16b4d0(lVar1 + param_5,lVar1 + param_3,(uVar6 - param_3) + 1);
    param_1[2] = (uVar2 - param_3) + param_5;
  }
  else {
    uVar3 = param_1[3];
    uVar7 = param_5 - param_3;
    if (uVar3 - uVar2 < uVar7) {
      param_1 = (undefined8 *)FUN_1e5dcd2d080(param_1,uVar7,uVar3,param_2,param_3,param_4,param_5);
    }
    else {
      param_1[2] = uVar2 + uVar7;
      puVar4 = param_1;
      if (0xf < uVar3) {
        puVar4 = (undefined8 *)*param_1;
      }
      param_2 = (longlong)puVar4 + param_2;
      uVar3 = param_2 + param_3;
      uVar5 = param_5;
      if ((param_2 < param_4 + param_5) && (param_4 <= (longlong)puVar4 + uVar2)) {
        if (param_4 < uVar3) {
          uVar5 = uVar3 - param_4;
        }
        else {
          uVar5 = 0;
        }
      }
      FUN_1e5dd16b4d0(uVar3 + uVar7,uVar3,(uVar6 - param_3) + 1);
      FUN_1e5dd16b4d0(param_2,param_4,uVar5);
      FUN_1e5dd16b4d0(uVar5 + param_2,uVar5 + uVar7 + param_4,param_5 - uVar5);
    }
  }
  return param_1;
}


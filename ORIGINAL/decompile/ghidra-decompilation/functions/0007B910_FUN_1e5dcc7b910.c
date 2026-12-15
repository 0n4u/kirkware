/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7b910
 * RVA: 0x7B910
 * Ghidra symbol: FUN_1e5dcc7b910
 * Signature: undefined FUN_1e5dcc7b910(void)
 */

undefined8 * FUN_1e5dcc7b910(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[2];
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7ffffffffffffffe < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar1 < 8) {
    param_1[2] = uVar1;
    param_1[3] = 7;
    uVar3 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
  }
  else {
    uVar2 = uVar1 | 7;
    if (uVar2 < 0x7fffffffffffffff) {
      if (uVar2 < 10) {
        uVar2 = 10;
      }
      uVar4 = uVar2 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    else {
      uVar4 = 0x7fffffffffffffff;
      uVar2 = 0x7ffffffffffffffe;
    }
    uVar3 = FUN_1e5dcc108e0(uVar4 * 2);
    *param_1 = uVar3;
    param_1[2] = uVar1;
    param_1[3] = uVar2;
    FUN_1e5dd16b4d0(uVar3,param_2,uVar1 * 2 + 2);
  }
  return param_1;
}


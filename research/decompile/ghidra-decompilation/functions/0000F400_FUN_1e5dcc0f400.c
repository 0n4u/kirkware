/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f400
 * RVA: 0xF400
 * Ghidra symbol: FUN_1e5dcc0f400
 * Signature: undefined FUN_1e5dcc0f400(void)
 */

undefined8 * FUN_1e5dcc0f400(undefined8 *param_1,undefined8 *param_2)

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
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (uVar1 < 0x8000000000000000) {
    if (uVar1 < 0x10) {
      param_1[2] = uVar1;
      param_1[3] = 0xf;
      uVar3 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar3;
    }
    else {
      uVar2 = uVar1 | 0xf;
      uVar4 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
        uVar4 = 0x16;
      }
      uVar3 = FUN_1e5dcc108e0(uVar4 + 1);
      *param_1 = uVar3;
      param_1[2] = uVar1;
      param_1[3] = uVar4;
      FUN_1e5dd16b4d0(uVar3,param_2,uVar1 + 1);
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8cc80
 * RVA: 0x8CC80
 * Ghidra symbol: FUN_1e5dcc8cc80
 * Signature: undefined FUN_1e5dcc8cc80(void)
 */

undefined8 * FUN_1e5dcc8cc80(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  *param_1 = *param_2;
  FUN_1e5dcc8cbc0(param_1 + 1,param_2 + 1);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar2 = (longlong)(param_2[6] - param_2[5]) >> 4;
  if (uVar2 != 0) {
    if (0xfffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar1 = FUN_1e5dcc108e0(uVar2 * 0x10);
    param_1[5] = lVar1;
    param_1[6] = lVar1;
    param_1[7] = lVar1 + uVar2 * 0x10;
    lVar1 = param_1[5];
    uVar2 = param_2[6] - param_2[5];
    FUN_1e5dd16b4d0(lVar1,param_2[5],uVar2);
    param_1[6] = (uVar2 & 0xfffffffffffffff0) + lVar1;
  }
  return param_1;
}


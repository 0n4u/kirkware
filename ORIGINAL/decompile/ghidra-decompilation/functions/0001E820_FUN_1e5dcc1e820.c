/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1e820
 * RVA: 0x1E820
 * Ghidra symbol: FUN_1e5dcc1e820
 * Signature: undefined FUN_1e5dcc1e820(void)
 */

undefined8 * FUN_1e5dcc1e820(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar2 = (undefined8 *)FUN_1e5dcc108e0(param_2 * 0x10);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + param_2 * 2;
    do {
      uVar1 = param_3[1];
      *puVar2 = *param_3;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    param_1[1] = puVar2;
  }
  return param_1;
}


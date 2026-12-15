/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5f980
 * RVA: 0x5F980
 * Ghidra symbol: FUN_1e5dcc5f980
 * Signature: undefined FUN_1e5dcc5f980(void)
 */

undefined8 FUN_1e5dcc5f980(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined1 local_res10;
  
  puVar1 = param_3 + 2;
  if (*puVar1 <= 0x7fffffffffffffff - param_2[2]) {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_1e5dcc10d60(param_1,local_res10,param_2,puVar2,param_2[2],param_3,*puVar1);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}


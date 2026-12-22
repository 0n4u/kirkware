/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5f8b0
 * RVA: 0x5F8B0
 * Ghidra symbol: FUN_1e5dcc5f8b0
 * Signature: undefined FUN_1e5dcc5f8b0(void)
 */

undefined8 FUN_1e5dcc5f8b0(undefined8 param_1,undefined1 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 local_res10 [8];
  undefined1 local_res18;
  
  local_res10[0] = param_2;
  if (param_3[2] != 0x7fffffffffffffff) {
    puVar1 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar1 = (undefined8 *)*param_3;
    }
    FUN_1e5dcc10d60(param_1,local_res18,param_3,local_res10,1,puVar1,param_3[2]);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5f910
 * RVA: 0x5F910
 * Ghidra symbol: FUN_1e5dcc5f910
 * Signature: undefined FUN_1e5dcc5f910(void)
 */

undefined8 FUN_1e5dcc5f910(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined1 local_res18;
  
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (*(char *)(param_2 + uVar2) != '\0');
  if (uVar2 <= 0x7fffffffffffffff - param_3[2]) {
    puVar1 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar1 = (undefined8 *)*param_3;
    }
    FUN_1e5dcc10d60(param_1,local_res18,param_3,param_2,uVar2,puVar1,param_3[2]);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}


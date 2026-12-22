/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0e560
 * RVA: 0xE560
 * Ghidra symbol: FUN_1e5dcc0e560
 * Signature: undefined FUN_1e5dcc0e560(void)
 */

undefined8 FUN_1e5dcc0e560(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined1 local_res10;
  
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (*(char *)(param_3 + uVar2) != '\0');
  if (uVar2 <= 0x7fffffffffffffff - param_2[2]) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc10d60(param_1,local_res10,param_2,puVar1,param_2[2],param_3,uVar2);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}


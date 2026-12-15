/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd047c0
 * RVA: 0x1047C0
 * Ghidra symbol: FUN_1e5dcd047c0
 * Signature: undefined FUN_1e5dcd047c0(void)
 */

void FUN_1e5dcd047c0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcc10870(*param_1,param_1[1],param_3,param_2,lVar1);
  return;
}


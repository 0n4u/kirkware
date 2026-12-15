/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd140ad0
 * RVA: 0x540AD0
 * Ghidra symbol: FUN_1e5dd140ad0
 * Signature: undefined FUN_1e5dd140ad0(void)
 */

void FUN_1e5dd140ad0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  while (param_1 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[3];
    thunk_FUN_1e5dd0e06e0(*param_1);
    thunk_FUN_1e5dd0e06e0(param_1);
    param_1 = puVar1;
  }
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025b60
 * RVA: 0x425B60
 * Ghidra symbol: FUN_1e5dd025b60
 * Signature: undefined FUN_1e5dd025b60(void)
 */

undefined8 FUN_1e5dd025b60(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1c8);
  if (puVar1 != (undefined8 *)0x0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar1[1]);
    puVar1[1] = 0;
    *puVar1 = 0;
    if (*(int *)(puVar1 + 2) != -1) {
      FUN_1e5dd0db6c0();
    }
    *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  }
  return 0;
}


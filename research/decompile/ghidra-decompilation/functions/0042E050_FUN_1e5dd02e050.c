/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02e050
 * RVA: 0x42E050
 * Ghidra symbol: FUN_1e5dd02e050
 * Signature: undefined FUN_1e5dd02e050(void)
 */

undefined8 FUN_1e5dd02e050(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1c8);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar1);
  *puVar1 = 0;
  FUN_1e5dcfe8570(puVar1 + 5);
  return 0;
}


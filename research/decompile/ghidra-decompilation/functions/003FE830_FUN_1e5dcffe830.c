/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe830
 * RVA: 0x3FE830
 * Ghidra symbol: FUN_1e5dcffe830
 * Signature: undefined FUN_1e5dcffe830(void)
 */

void FUN_1e5dcffe830(longlong param_1,undefined8 param_2)

{
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 200));
  *(undefined8 *)(param_1 + 200) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xc0));
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(char *)(param_1 + 0xec) != '\0') {
    FUN_1e5dcfe88f0(param_1 + 0x68);
  }
  FUN_1e5dcfe6f00(param_2);
  FUN_1e5dd0081e0(param_2);
  return;
}


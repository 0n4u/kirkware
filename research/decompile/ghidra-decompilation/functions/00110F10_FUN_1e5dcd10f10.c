/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10f10
 * RVA: 0x110F10
 * Ghidra symbol: FUN_1e5dcd10f10
 * Signature: undefined FUN_1e5dcd10f10(void)
 */

longlong FUN_1e5dcd10f10(longlong param_1,longlong param_2)

{
  *(undefined ***)(param_1 + 0x28) = &PTR_LAB_1e5dd2676a8;
  *(undefined ***)(param_1 + 0x18) = &PTR__guard_check_icall_1e5dd2678d8;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(longlong *)(param_1 + 0x20) = param_1;
  return param_1;
}


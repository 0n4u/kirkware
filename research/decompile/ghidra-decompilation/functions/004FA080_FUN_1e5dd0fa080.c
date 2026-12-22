/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa080
 * RVA: 0x4FA080
 * Ghidra symbol: FUN_1e5dd0fa080
 * Signature: undefined FUN_1e5dd0fa080(void)
 */

undefined8 FUN_1e5dd0fa080(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    return 0xffffff75;
  }
  lVar1 = _calloc_base(1);
  *(longlong *)(param_1 + 0x28) = lVar1;
  if (lVar1 == 0) {
    return 0xffffff73;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  return 0;
}


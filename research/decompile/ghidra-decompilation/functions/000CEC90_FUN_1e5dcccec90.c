/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccec90
 * RVA: 0xCEC90
 * Ghidra symbol: FUN_1e5dcccec90
 * Signature: undefined FUN_1e5dcccec90(void)
 */

longlong * FUN_1e5dcccec90(longlong param_1,longlong *param_2,longlong param_3)

{
  FUN_1e5dccd1390(param_3 + 0x130,*(undefined8 *)(param_1 + 8));
  FUN_1e5dccd32c0(*(longlong *)(param_1 + 8) + -0x130);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -0x130;
  *param_2 = param_3;
  return param_2;
}


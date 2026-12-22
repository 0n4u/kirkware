/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055280
 * RVA: 0x455280
 * Ghidra symbol: FUN_1e5dd055280
 * Signature: undefined FUN_1e5dd055280(void)
 */

longlong FUN_1e5dd055280(ulonglong param_1,ulonglong param_2)

{
  FUN_1e5dd055270(param_2 & 0xffffffff);
  return (param_1 / 3) * 4 + 1 +
         (4 - ((ulonglong)-((uint)(param_2 >> 1) & 1) & ((param_1 / 3) * 3 - param_1) + 3)) *
         (ulonglong)((uint)(param_1 % 3 >> 1) | (uint)(param_1 % 3) & 1);
}


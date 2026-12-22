/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5c94
 * RVA: 0x4C5C94
 * Ghidra symbol: FUN_1e5dd0c5c94
 * Signature: undefined FUN_1e5dd0c5c94(void)
 */

undefined8 FUN_1e5dd0c5c94(byte param_1,ulonglong param_2)

{
  if ((param_1 & 4) != 0) {
    return 1;
  }
  if ((param_1 & 1) != 0) {
    if ((param_1 & 2) == 0) {
      return CONCAT71(0x7fffffffffffff,0x7fffffffffffffff < param_2);
    }
    if (0x8000000000000000 < param_2) {
      return 1;
    }
  }
  return 0;
}


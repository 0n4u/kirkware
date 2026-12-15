/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ac90
 * RVA: 0x4AC90
 * Ghidra symbol: FUN_1e5dcc4ac90
 * Signature: undefined FUN_1e5dcc4ac90(void)
 */

undefined8 FUN_1e5dcc4ac90(undefined8 *param_1)

{
  return CONCAT71((int7)((ulonglong)*param_1 >> 8),
                  (*(uint *)*param_1 & 1 << ((byte)param_1[1] & 0x1f)) != 0);
}


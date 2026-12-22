/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda26185
 * RVA: 0xE26185
 * Ghidra symbol: FUN_1e5dda26185
 * Signature: undefined FUN_1e5dda26185(void)
 */

short FUN_1e5dda26185(undefined8 param_1,undefined8 param_2)

{
  ushort in_AX;
  
  return (in_AX & 0xff) * (ushort)*(byte *)(CONCAT71((int7)((ulonglong)param_2 >> 8),0x12) + 0x38);
}


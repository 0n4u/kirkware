/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa99f0
 * RVA: 0x3A99F0
 * Ghidra symbol: FUN_1e5dcfa99f0
 * Signature: undefined FUN_1e5dcfa99f0(void)
 */

undefined8 FUN_1e5dcfa99f0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dcf75b70(*(undefined8 *)(param_1 + 8),"truetype");
  if (puVar1 == (undefined8 *)0x0) {
    return 0xb;
  }
  *(undefined8 *)(param_1 + 0x38) = *puVar1;
  return 0;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae2cda
 * RVA: 0xEE2CDA
 * Ghidra symbol: FUN_1e5ddae2cda
 * Signature: undefined FUN_1e5ddae2cda(void)
 */

uint FUN_1e5ddae2cda(uint *param_1)

{
  undefined4 in_EAX;
  
  *param_1 = *param_1 >> 0x17 | *param_1 << 10;
  return CONCAT31((int3)((uint)in_EAX >> 8),DAT_70750e39bbc743d4) & 0xbc436ff;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e65f4
 * RVA: 0x4E65F4
 * Ghidra symbol: FUN_1e5dd0e65f4
 * Signature: undefined FUN_1e5dd0e65f4(void)
 */

uint FUN_1e5dd0e65f4(void)

{
  longlong unaff_GS_OFFSET;
  
  return *(uint *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 0x60) + 0xbc) >> 8 &
         0xffffff01;
}


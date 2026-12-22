/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e6610
 * RVA: 0x4E6610
 * Ghidra symbol: FUN_1e5dd0e6610
 * Signature: undefined FUN_1e5dd0e6610(void)
 */

uint FUN_1e5dd0e6610(void)

{
  longlong unaff_GS_OFFSET;
  
  return *(uint *)(*(longlong *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 0x60) + 0x20)
                  + 8) >> 0x1f;
}


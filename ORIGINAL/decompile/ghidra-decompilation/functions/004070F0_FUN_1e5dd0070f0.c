/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0070f0
 * RVA: 0x4070F0
 * Ghidra symbol: FUN_1e5dd0070f0
 * Signature: undefined FUN_1e5dd0070f0(void)
 */

void FUN_1e5dd0070f0(longlong param_1,longlong param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xb0c) | 0x20;
  if (param_2 < 0) {
    uVar1 = *(uint *)(param_1 + 0xb0c) & 0xffffffdf;
  }
  *(uint *)(param_1 + 0xb0c) = uVar1;
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(longlong *)(param_1 + 0xa98) = param_2;
  return;
}


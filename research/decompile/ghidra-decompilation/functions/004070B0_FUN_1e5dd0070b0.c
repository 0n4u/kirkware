/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0070b0
 * RVA: 0x4070B0
 * Ghidra symbol: FUN_1e5dd0070b0
 * Signature: undefined FUN_1e5dd0070b0(void)
 */

void FUN_1e5dd0070b0(longlong param_1,longlong param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xb0c) | 0x40;
  if (param_2 < 0) {
    uVar1 = *(uint *)(param_1 + 0xb0c) & 0xffffffbf;
  }
  *(uint *)(param_1 + 0xb0c) = uVar1;
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(longlong *)(param_1 + 0xac8) = param_2;
  return;
}


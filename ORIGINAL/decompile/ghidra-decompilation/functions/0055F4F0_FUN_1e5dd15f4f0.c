/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15f4f0
 * RVA: 0x55F4F0
 * Ghidra symbol: FUN_1e5dd15f4f0
 * Signature: undefined FUN_1e5dd15f4f0(void)
 */

undefined8 FUN_1e5dd15f4f0(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 0x280) & 4) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x28c) & param_2 & 0xffff7ffe) == (param_2 & 0xffff7ffe)) {
    uVar1 = 0;
    if ((*(uint *)(param_1 + 0x28c) & 0x8001 | param_2 & 0x8001) != (param_2 & 0x8001)) {
      uVar1 = 0xffffd800;
    }
    return uVar1;
  }
  return 0xffffd800;
}


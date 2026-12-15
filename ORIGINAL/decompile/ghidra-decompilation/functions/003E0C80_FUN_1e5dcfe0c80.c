/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0c80
 * RVA: 0x3E0C80
 * Ghidra symbol: FUN_1e5dcfe0c80
 * Signature: undefined FUN_1e5dcfe0c80(void)
 */

undefined4 FUN_1e5dcfe0c80(longlong param_1,longlong param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    if ((uVar1 & 1) != 0) {
      if (*(longlong *)(param_1 + 0x50) != param_2) {
        FUN_1e5dcfe2000();
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
      uVar1 = *(uint *)(param_1 + 0x14);
    }
    *(longlong *)(param_1 + 0x50) = param_2;
    if ((param_2 != 0) && (param_3 != 0)) {
      *(uint *)(param_1 + 0x14) = uVar1 | 1;
    }
    return 0;
  }
  return 0x2b;
}


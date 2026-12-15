/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0968b0
 * RVA: 0x4968B0
 * Ghidra symbol: FUN_1e5dd0968b0
 * Signature: undefined FUN_1e5dd0968b0(void)
 */

undefined8 FUN_1e5dd0968b0(longlong param_1,char *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 < 5) {
    if (((*(uint *)(param_1 + 0x18) < 5) && (*(uint *)(param_1 + 0x18) + uVar1 < 5)) &&
       (*(uint *)(param_1 + 0x1c) < 5)) {
      *param_2 = (*(char *)(param_1 + 0x1c) * '\x05' + *(char *)(param_1 + 0x18)) * '\t' +
                 (char)uVar1;
      return 0;
    }
  }
  return 1;
}


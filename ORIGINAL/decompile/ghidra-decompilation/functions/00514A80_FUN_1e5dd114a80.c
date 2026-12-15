/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114a80
 * RVA: 0x514A80
 * Ghidra symbol: FUN_1e5dd114a80
 * Signature: undefined FUN_1e5dd114a80(void)
 */

undefined8 FUN_1e5dd114a80(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    if ((uVar1 & 0xffc07fff) == 0x3c00200) {
      uVar2 = FUN_1e5dd12e7d0(param_1 + 2);
      uVar3 = FUN_1e5dd0f9d70(uVar2);
      return uVar3;
    }
    if ((uVar1 & 0x7fc00000) == 0x3800000) {
      uVar3 = FUN_1e5dd0fb4c0(param_1 + 4);
      return uVar3;
    }
  }
  return 0xffffff77;
}


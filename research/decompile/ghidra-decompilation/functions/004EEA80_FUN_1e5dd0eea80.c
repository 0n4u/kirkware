/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eea80
 * RVA: 0x4EEA80
 * Ghidra symbol: FUN_1e5dd0eea80
 * Signature: undefined FUN_1e5dd0eea80(void)
 */

bool FUN_1e5dd0eea80(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 0x1f) != 0) {
    uVar1 = FUN_1e5dd0eebf0(param_2 & 0x1f);
    uVar2 = FUN_1e5dd0eebf0(0x3f);
    uVar4 = *param_1;
    uVar3 = FUN_1e5dd0eec00();
    uVar1 = uVar3 & ~uVar1 | uVar2 & uVar4 & uVar1;
    FUN_1e5dd0eed90(uVar1);
    uVar1 = uVar1 & 0x1f;
    uVar4 = FUN_1e5dd0ef9c0(uVar1);
    return uVar4 != uVar1;
  }
  return false;
}


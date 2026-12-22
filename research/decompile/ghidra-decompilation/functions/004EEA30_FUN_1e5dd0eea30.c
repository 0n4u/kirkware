/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eea30
 * RVA: 0x4EEA30
 * Ghidra symbol: FUN_1e5dd0eea30
 * Signature: undefined FUN_1e5dd0eea30(void)
 */

undefined8 FUN_1e5dd0eea30(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 & 0x1f) == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = FUN_1e5dd0eec00();
  uVar2 = FUN_1e5dd0eebf0(param_2 & 0x1f);
  *param_1 = uVar2 & uVar1;
  return 0;
}


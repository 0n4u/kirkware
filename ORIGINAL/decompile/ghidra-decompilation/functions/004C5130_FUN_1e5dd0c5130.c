/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5130
 * RVA: 0x4C5130
 * Ghidra symbol: FUN_1e5dd0c5130
 * Signature: undefined FUN_1e5dd0c5130(void)
 */

void FUN_1e5dd0c5130(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dd0c1be8();
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar1 + 0x90);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar1 + 0x88);
  FUN_1e5dd0e07d4(lVar1,(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8));
  FUN_1e5dd0e0840(lVar1,param_1 + 0x20,*(undefined8 *)(param_1 + 8));
  if ((*(uint *)(lVar1 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar1 + 0x3a8) = *(uint *)(lVar1 + 0x3a8) | 2;
    *(undefined1 *)(param_1 + 0x28) = 2;
  }
  return;
}


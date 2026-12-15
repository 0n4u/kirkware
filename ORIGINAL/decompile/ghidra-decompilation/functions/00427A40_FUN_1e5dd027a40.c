/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027a40
 * RVA: 0x427A40
 * Ghidra symbol: FUN_1e5dd027a40
 * Signature: undefined FUN_1e5dd027a40(void)
 */

undefined8 FUN_1e5dd027a40(longlong param_1,ulonglong param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  uVar3 = 0x4b000;
  if (param_2 < 0x4b000) {
    iVar1 = (int)param_2;
    uVar2 = iVar1 + *(uint *)(param_1 + 0x134);
    uVar4 = *(int *)(param_1 + 0x13c8) + iVar1;
    *(uint *)(param_1 + 0x134) = uVar2;
    *(uint *)(param_1 + 0x13c8) = uVar4;
    if (param_3 == '\0') {
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + iVar1;
    }
    if (uVar2 < 0x4b001) {
      if (uVar4 < 0x5dc001) {
        return 0;
      }
      uVar3 = 0x5dc000;
      uVar2 = uVar4;
    }
    param_2 = (ulonglong)uVar2;
  }
  else {
    param_2 = param_2 + *(uint *)(param_1 + 0x134);
  }
  if (param_2 == 0) {
    return 0;
  }
  FUN_1e5dcfe90a0(param_1,"Too large response headers: %zu > %u",param_2,uVar3);
  return 0x38;
}


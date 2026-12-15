/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02af60
 * RVA: 0x42AF60
 * Ghidra symbol: FUN_1e5dd02af60
 * Signature: undefined FUN_1e5dd02af60(void)
 */

undefined8 FUN_1e5dd02af60(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_1e5dcfe8fc0(param_1,1,param_2,param_3);
  uVar3 = 4;
  if (*(int *)(param_1 + 0x148) - 100U < 100) {
    uVar3 = 0x24;
  }
  uVar3 = FUN_1e5dcfe71b0(param_1,uVar3,param_2,param_3);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = 0x4b000;
  if (param_3 < 0x4b000) {
    iVar1 = (int)param_3;
    uVar4 = iVar1 + *(uint *)(param_1 + 0x134);
    param_3 = (ulonglong)uVar4;
    *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + iVar1;
    uVar5 = *(int *)(param_1 + 0x13c8) + iVar1;
    *(uint *)(param_1 + 0x13c8) = uVar5;
    *(uint *)(param_1 + 0x134) = uVar4;
    if (uVar4 < 0x4b001) {
      if (uVar5 < 0x5dc001) goto LAB_1e5dd02b030;
      uVar3 = 0x5dc000;
      param_3 = (ulonglong)uVar5;
    }
  }
  else {
    param_3 = param_3 + *(uint *)(param_1 + 0x134);
  }
  if (param_3 != 0) {
    FUN_1e5dcfe90a0(param_1,"Too large response headers: %zu > %u",param_3,uVar3);
    return 0x38;
  }
LAB_1e5dd02b030:
  if (*(int *)(param_1 + 0x148) - 100U < 100) {
    uVar2 = *(undefined4 *)(param_1 + 0x130);
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x138) = uVar2;
  return 0;
}


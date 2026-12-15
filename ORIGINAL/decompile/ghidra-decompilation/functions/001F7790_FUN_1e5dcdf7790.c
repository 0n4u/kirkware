/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7790
 * RVA: 0x1F7790
 * Ghidra symbol: FUN_1e5dcdf7790
 * Signature: undefined FUN_1e5dcdf7790(void)
 */

void FUN_1e5dcdf7790(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar6 = iVar1 + -1;
  *(int *)(param_1 + 0x58) = iVar6;
  if (iVar6 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x38);
    uVar3 = *(undefined4 *)(lVar2 + 0x20);
    uVar4 = *(undefined4 *)(lVar2 + 0x24);
    uVar5 = *(undefined4 *)(lVar2 + 0x28);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    *(undefined4 *)(param_1 + 0x90) = uVar4;
    *(undefined4 *)(param_1 + 0x94) = uVar5;
    FUN_1e5dcdf7450();
    return;
  }
  puVar7 = (undefined4 *)((longlong)(iVar1 + -2) * 0x10 + *(longlong *)(param_1 + 0x60));
  uVar3 = puVar7[1];
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  *(undefined4 *)(param_1 + 0x88) = *puVar7;
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  *(undefined4 *)(param_1 + 0x90) = uVar4;
  *(undefined4 *)(param_1 + 0x94) = uVar5;
  FUN_1e5dcdf7450();
  return;
}


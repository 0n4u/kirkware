/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3120
 * RVA: 0x1D3120
 * Ghidra symbol: FUN_1e5dcdd3120
 * Signature: undefined FUN_1e5dcdd3120(void)
 */

void FUN_1e5dcdd3120(void)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar2 = DAT_1e5dd3ea8c8;
  lVar5 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x298);
  iVar1 = *(int *)(lVar5 + 0x68);
  iVar3 = iVar1 + -1;
  *(int *)(lVar5 + 0x68) = iVar3;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x70) + -0x10 + (longlong)iVar1 * 8);
  }
  *(undefined8 *)(lVar5 + 0x98) = uVar4;
  FUN_1e5dcdf7510();
  iVar1 = *(int *)(lVar2 + 0x4a90);
  iVar3 = iVar1 + -1;
  *(int *)(lVar2 + 0x4a90) = iVar3;
  if (iVar3 == 0) {
    lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x48);
    if (lVar5 == 0) {
      FUN_1e5dcdd2fd0(**(undefined8 **)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60));
      return;
    }
  }
  else {
    lVar5 = *(longlong *)(*(longlong *)(lVar2 + 0x4a98) + -0x10 + (longlong)iVar1 * 8);
  }
  FUN_1e5dcdd2fd0(lVar5);
  return;
}


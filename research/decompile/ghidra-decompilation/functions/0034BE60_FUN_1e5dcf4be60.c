/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4be60
 * RVA: 0x34BE60
 * Ghidra symbol: FUN_1e5dcf4be60
 * Signature: undefined FUN_1e5dcf4be60(void)
 */

void FUN_1e5dcf4be60(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  bi_flush(lVar2);
  uVar3 = *(uint *)(param_1 + 0x18);
  if (*(uint *)(lVar2 + 0x28) <= *(uint *)(param_1 + 0x18)) {
    uVar3 = *(uint *)(lVar2 + 0x28);
  }
  if (uVar3 != 0) {
    FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(lVar2 + 0x20),uVar3);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + (ulonglong)uVar3;
    *(longlong *)(lVar2 + 0x20) = *(longlong *)(lVar2 + 0x20) + (ulonglong)uVar3;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar3;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar3;
    piVar1 = (int *)(lVar2 + 0x28);
    *piVar1 = *piVar1 - uVar3;
    if (*piVar1 == 0) {
      *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar2 + 0x10);
    }
  }
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bd30
 * RVA: 0x49BD30
 * Ghidra symbol: FUN_1e5dd09bd30
 * Signature: undefined FUN_1e5dd09bd30(void)
 */

void FUN_1e5dd09bd30(longlong param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar3 = *(int *)(param_1 + 0x50) + 1;
  *(uint *)(param_1 + 0x50) = uVar3;
  if (uVar3 == *(uint *)(param_1 + 0x54)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  if (*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) == -1) {
    uVar5 = ~*(uint *)(param_1 + 0x54);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x6c) != 0) {
      do {
        piVar1 = (int *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar3 * 4);
        uVar2 = *(uint *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar3 * 4);
        if (uVar5 < uVar2) {
          *piVar1 = uVar2 - uVar5;
        }
        else {
          *piVar1 = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x6c));
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 0x70) != 0) {
      do {
        piVar1 = (int *)(*(longlong *)(param_1 + 0x48) + uVar4 * 4);
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x48) + uVar4 * 4);
        if (uVar5 < uVar3) {
          *piVar1 = uVar3 - uVar5;
        }
        else {
          *piVar1 = 0;
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)(param_1 + 0x70));
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar5;
  }
  return;
}


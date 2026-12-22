/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f33f0
 * RVA: 0x4F33F0
 * Ghidra symbol: FUN_1e5dd0f33f0
 * Signature: undefined FUN_1e5dd0f33f0(void)
 */

undefined8 FUN_1e5dd0f33f0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x300)) {
    lVar3 = (**(code **)(param_1 + 0x30))
                      (*(undefined8 *)(param_1 + 0x40),(longlong)*(int *)(param_1 + 0x300) + 0x21e);
    *(longlong *)(param_1 + 0x88) = lVar3;
    if (lVar3 == 0) {
      *(longlong *)(param_1 + 0x88) = lVar2;
      return 0;
    }
    *(undefined1 *)((longlong)*(int *)(param_1 + 0x300) + -2 + lVar3) = 0;
    *(undefined1 *)((longlong)*(int *)(param_1 + 0x300) + -1 + *(longlong *)(param_1 + 0x88)) = 0;
    if (lVar2 != 0) {
      FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 0x88),lVar2,(longlong)*(int *)(param_1 + 0x58));
      (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),lVar2);
    }
    iVar1 = *(int *)(param_1 + 0x300);
    *(int *)(param_1 + 100) = iVar1;
    *(int *)(param_1 + 0x68) = iVar1 + -1;
    *(longlong *)(param_1 + 0x90) = (longlong)iVar1 + *(longlong *)(param_1 + 0x88);
  }
  return 1;
}


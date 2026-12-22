/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfecd50
 * RVA: 0x3ECD50
 * Ghidra symbol: FUN_1e5dcfecd50
 * Signature: undefined FUN_1e5dcfecd50(void)
 */

undefined8 FUN_1e5dcfecd50(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar4;
  ulonglong uVar3;
  
  if (*(int *)(param_1 + 0x1448) != 0) {
    uVar3 = 0;
    uVar4 = uVar3;
    if (0 < *(int *)(param_1 + 0x1448)) {
      do {
        FUN_1e5dcfe2000(*(undefined8 *)(*(longlong *)(param_1 + 0x1450) + uVar4));
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        *(undefined8 *)(uVar4 + *(longlong *)(param_1 + 0x1450)) = 0;
        uVar4 = uVar4 + 8;
      } while ((int)uVar2 < *(int *)(param_1 + 0x1448));
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1450));
    *(undefined8 *)(param_1 + 0x1450) = 0;
    *(undefined4 *)(param_1 + 0x1448) = 0;
  }
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)((longlong)param_2,8);
  if (lVar1 != 0) {
    *(longlong *)(param_1 + 0x1450) = lVar1;
    *(int *)(param_1 + 0x1448) = param_2;
    return 0;
  }
  return 0x1b;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd005270
 * RVA: 0x405270
 * Ghidra symbol: FUN_1e5dd005270
 * Signature: undefined FUN_1e5dd005270(void)
 */

void FUN_1e5dd005270(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(lVar1 + 0x20);
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 0x28) != 0) {
      FUN_1e5dd0021f0(lVar2 + 0x28);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
  }
  *(undefined8 *)(lVar1 + 0x20) = 0;
  lVar2 = *(longlong *)(lVar1 + 0x28);
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 0x28) != 0) {
      FUN_1e5dd0021f0(lVar2 + 0x28,param_2);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
  }
  *(undefined8 *)(lVar1 + 0x28) = 0;
  lVar2 = *(longlong *)(lVar1 + 0x30);
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 0x28) != 0) {
      FUN_1e5dd0021f0(lVar2 + 0x28,param_2);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
  }
  *(undefined8 *)(lVar1 + 0x30) = 0;
  return;
}


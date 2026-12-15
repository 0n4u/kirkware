/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0015c0
 * RVA: 0x4015C0
 * Ghidra symbol: FUN_1e5dd0015c0
 * Signature: undefined FUN_1e5dd0015c0(void)
 */

void FUN_1e5dd0015c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_1e5dcc0eab0(param_2);
  if (((lVar1 != 0) &&
      (lVar2 = FUN_1e5dd0364a0(param_1,*(undefined8 *)(param_2 + 0x38),
                               *(undefined8 *)(param_2 + 0x40)), lVar2 != 0)) && (lVar1 == lVar2)) {
    FUN_1e5dcffdd10(param_2);
    *(undefined1 *)(param_2 + 0x3d9) = 0;
    lVar1 = FUN_1e5dcc50d80(lVar2);
    if ((lVar1 == 0) && (param_1 != 0)) {
      FUN_1e5dd036280(param_1,lVar2 + 0x28,*(undefined8 *)(lVar2 + 0x20));
    }
    *(undefined1 *)(param_2 + 0x3d9) = 0;
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + -1;
  }
  return;
}


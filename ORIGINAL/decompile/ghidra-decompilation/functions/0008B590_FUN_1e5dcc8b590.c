/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8b590
 * RVA: 0x8B590
 * Ghidra symbol: FUN_1e5dcc8b590
 * Signature: undefined FUN_1e5dcc8b590(void)
 */

void FUN_1e5dcc8b590(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x10);
  param_2 = param_2 & 0xffffffff;
  lVar3 = (longlong)puVar1 - lVar2 >> 3;
  uVar4 = lVar3 * -0x5555555555555555;
  if (param_2 < uVar4) {
    *(ulonglong *)(param_1 + 0x18) = lVar2 + param_2 * 0x18;
    return;
  }
  if (uVar4 < param_2) {
    if ((ulonglong)((*(longlong *)(param_1 + 0x20) - lVar2 >> 3) * -0x5555555555555555) < param_2) {
      FUN_1e5dcc8db50((longlong *)(param_1 + 0x10),param_2);
      return;
    }
    for (lVar2 = param_2 + lVar3 * 0x5555555555555555; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1 = puVar1 + 3;
    }
    *(undefined8 **)(param_1 + 0x18) = puVar1;
  }
  return;
}


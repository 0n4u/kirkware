/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc0f80
 * RVA: 0x3C0F80
 * Ghidra symbol: FUN_1e5dcfc0f80
 * Signature: undefined FUN_1e5dcfc0f80(void)
 */

void FUN_1e5dcfc0f80(longlong param_1,ulonglong param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  param_1 = (param_2 & 0xffffffff) * 0xcc + param_1;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xcc);
    iVar4 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0xc),uVar2);
    *(int *)(param_1 + 0x10) = iVar4;
    *(uint *)(param_1 + 0x14) = iVar4 + 0x20U & 0xffffffc0;
    puVar3 = (undefined4 *)(param_1 + 0x18);
    while (iVar1 = iVar1 + -1, iVar1 != 0) {
      iVar5 = FUN_1e5dcf77760(*puVar3,uVar2);
      iVar4 = *(int *)(param_1 + 0x10);
      iVar6 = iVar4 - iVar5;
      if (-1 < iVar5 - iVar4) {
        iVar6 = iVar5 - iVar4;
      }
      if (0x7f < iVar6) {
        iVar4 = iVar5;
      }
      puVar3[1] = iVar4;
      puVar3[2] = iVar4 + 0x20U & 0xffffffc0;
      puVar3 = puVar3 + 3;
    }
  }
  return;
}


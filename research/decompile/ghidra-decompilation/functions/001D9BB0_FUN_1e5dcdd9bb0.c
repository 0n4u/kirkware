/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd9bb0
 * RVA: 0x1D9BB0
 * Ghidra symbol: FUN_1e5dcdd9bb0
 * Signature: undefined FUN_1e5dcdd9bb0(void)
 */

void FUN_1e5dcdd9bb0(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar6 = DAT_1e5dd3ea8c8;
  lVar7 = (longlong)param_1;
  lVar9 = lVar6;
  if (param_1 == 0) {
    lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
    lVar8 = *(longlong *)(lVar4 + 0x398);
    if ((lVar8 == 0) || (*(char *)(lVar8 + 0xb7) == '\0')) {
      lVar8 = lVar4;
    }
    *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) = lVar8;
    *(undefined8 *)(lVar6 + 0x4b58) = 0xffffffffffffffff;
    if ((lVar4 != 0) && ((*(byte *)(lVar6 + 0x5ff4) & 2) != 0)) {
      FUN_1e5dcdde510("[focus] NavRestoreLayer: from \"%s\" to SetNavWindow(\"%s\")\n",
                      *(undefined8 *)(lVar4 + 8),*(undefined8 *)(lVar8 + 8));
      lVar9 = DAT_1e5dd3ea8c8;
    }
  }
  lVar4 = *(longlong *)(lVar6 + 0x4b18);
  iVar3 = *(int *)(lVar4 + 0x3a0 + lVar7 * 4);
  if (iVar3 != 0) {
    *(int *)(lVar9 + 0x4b50) = param_1;
    *(int *)(lVar9 + 0x4b20) = iVar3;
    *(undefined4 *)(lVar9 + 0x4b24) = 0;
    *(int *)(*(longlong *)(lVar9 + 0x4b18) + 0x3a0 + lVar7 * 4) = iVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x3a8 + lVar7 * 0x10);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(*(longlong *)(lVar9 + 0x4b18) + 0x3a8 + lVar7 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar9 + 0x4b18) + 0x390) + 0x3c8 +
     (longlong)*(int *)(lVar9 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar9 + 0x4b18) + 0x390) + 0x3cc +
     (longlong)*(int *)(lVar9 + 0x4b50) * 8) = 0x7f7fffff;
    return;
  }
  *(int *)(lVar6 + 0x4b50) = param_1;
  FUN_1e5dcdd9d20(lVar4,CONCAT71((int7)(int3)((uint)param_1 >> 8),1));
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04020
 * RVA: 0x204020
 * Ghidra symbol: FUN_1e5dce04020
 * Signature: undefined FUN_1e5dce04020(void)
 */

undefined8 FUN_1e5dce04020(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  
  lVar3 = DAT_1e5dd3ea8c8;
  puVar5 = (undefined8 *)_malloc_base(0x28);
  lVar4 = DAT_1e5dd3ea8c8;
  puVar9 = (undefined8 *)0x0;
  if (DAT_1e5dd3ea8c8 != 0) {
    piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
    piVar8 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
    if (*piVar8 != *piVar1) {
      iVar7 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
      lVar2 = (longlong)iVar7;
      sVar6 = (short)iVar7 +
              ((short)((ulonglong)(lVar2 * 0x2aaaaaab) >> 0x20) +
              (short)((lVar2 / 6 + (lVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
      *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar6;
      piVar8 = (int *)(lVar4 + 0x6074 + (longlong)sVar6 * 8);
      *piVar8 = *piVar1;
      piVar8[1] = 0;
    }
    *(short *)(piVar8 + 1) = (short)piVar8[1] + 1;
    piVar1 = (int *)(lVar4 + 0x6068);
    *piVar1 = *piVar1 + 1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(puVar5 + 4) = 5000;
    *(undefined4 *)((longlong)puVar5 + 0x24) = 10000;
    puVar9 = puVar5;
  }
  *(uint *)(lVar3 + 0xc) = *(uint *)(lVar3 + 0xc) | 8;
  *(char **)(lVar3 + 0x88) = "imgui_impl_dx9";
  *(undefined8 **)(lVar3 + 0x98) = puVar9;
  *puVar9 = param_1;
  (**(code **)(*param_1 + 8))(param_1);
  return 1;
}


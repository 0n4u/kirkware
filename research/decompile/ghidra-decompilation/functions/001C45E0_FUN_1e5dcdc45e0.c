/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc45e0
 * RVA: 0x1C45E0
 * Ghidra symbol: FUN_1e5dcdc45e0
 * Signature: undefined FUN_1e5dcdc45e0(void)
 */

undefined1 * FUN_1e5dcdc45e0(undefined1 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 < 0) {
    iVar6 = iVar7 / 2 + iVar7;
    iVar9 = 0;
    if (0 < iVar6) {
      iVar9 = iVar6;
    }
    if (iVar7 < iVar9) {
      uVar4 = _malloc_base((longlong)iVar9 << 3);
      lVar3 = DAT_1e5dd3ea8c8;
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (*(longlong *)(param_1 + 0x18) != 0) {
        FUN_1e5dd16b4d0(uVar4,*(longlong *)(param_1 + 0x18),(longlong)*(int *)(param_1 + 0x10) << 3)
        ;
        lVar1 = *(longlong *)(param_1 + 0x18);
        if ((lVar1 != 0) && (lVar3 != 0)) {
          piVar8 = (int *)(lVar3 + 0x6074 + (longlong)*(short *)(lVar3 + 0x6070) * 8);
          if (*piVar8 != *(int *)(lVar3 + 0x3fa0)) {
            iVar7 = *(short *)(lVar3 + 0x6070) + 1;
            lVar2 = (longlong)iVar7;
            sVar5 = (short)iVar7 +
                    ((short)((ulonglong)(lVar2 * 0x2aaaaaab) >> 0x20) +
                    (short)((lVar2 / 6 + (lVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(lVar3 + 0x6070) = sVar5;
            piVar8 = (int *)(lVar3 + 0x6074 + (longlong)sVar5 * 8);
            *piVar8 = *(int *)(lVar3 + 0x3fa0);
            piVar8[1] = 0;
          }
          *(short *)((longlong)piVar8 + 6) = *(short *)((longlong)piVar8 + 6) + 1;
          *(int *)(lVar3 + 0x606c) = *(int *)(lVar3 + 0x606c) + 1;
        }
        thunk_FUN_1e5dd0e06e0(lVar1);
      }
      *(undefined8 *)(param_1 + 0x18) = uVar4;
      *(int *)(param_1 + 0x14) = iVar9;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return param_1;
}


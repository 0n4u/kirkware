/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce26e60
 * RVA: 0x226E60
 * Ghidra symbol: FUN_1e5dce26e60
 * Signature: undefined FUN_1e5dce26e60(void)
 */

int * FUN_1e5dce26e60(int *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  short sVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  if (*(longlong *)(param_1 + 2) != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    FUN_1e5dcdca910(*(longlong *)(param_1 + 2));
    param_1[2] = 0;
    param_1[3] = 0;
  }
  uVar6 = 0;
  iVar1 = *param_2;
  iVar8 = param_1[1];
  if (iVar8 < iVar1) {
    if (iVar8 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar8 / 2 + iVar8;
    }
    iVar10 = iVar1;
    if (iVar1 < iVar5) {
      iVar10 = iVar5;
    }
    if (iVar8 < iVar10) {
      uVar6 = _malloc_base((longlong)iVar10 * 0x14);
      lVar4 = DAT_1e5dd3ea8c8;
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_1e5dd16b4d0(uVar6,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x14);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (lVar4 != 0)) {
          piVar9 = (int *)(lVar4 + 0x6074 + (longlong)*(short *)(lVar4 + 0x6070) * 8);
          if (*piVar9 != *(int *)(lVar4 + 0x3fa0)) {
            iVar8 = *(short *)(lVar4 + 0x6070) + 1;
            lVar3 = (longlong)iVar8;
            sVar7 = (short)iVar8 +
                    ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                    (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(lVar4 + 0x6070) = sVar7;
            piVar9 = (int *)(lVar4 + 0x6074 + (longlong)sVar7 * 8);
            *piVar9 = *(int *)(lVar4 + 0x3fa0);
            piVar9[1] = 0;
          }
          *(short *)((longlong)piVar9 + 6) = *(short *)((longlong)piVar9 + 6) + 1;
          *(int *)(lVar4 + 0x606c) = *(int *)(lVar4 + 0x606c) + 1;
        }
        thunk_FUN_1e5dd0e06e0(lVar2);
      }
      *(undefined8 *)(param_1 + 2) = uVar6;
      param_1[1] = iVar10;
    }
  }
  *param_1 = iVar1;
  if (*(longlong *)(param_2 + 2) != 0) {
    FUN_1e5dd16b4d0(uVar6,*(longlong *)(param_2 + 2),(longlong)iVar1 * 0x14);
  }
  return param_1;
}


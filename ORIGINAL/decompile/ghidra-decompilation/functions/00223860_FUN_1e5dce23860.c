/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce23860
 * RVA: 0x223860
 * Ghidra symbol: FUN_1e5dce23860
 * Signature: undefined FUN_1e5dce23860(void)
 */

int * FUN_1e5dce23860(int *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  uVar5 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = *param_2;
  if (0 < iVar1) {
    iVar9 = iVar1;
    if (iVar1 < 8) {
      iVar9 = 8;
    }
    if (0 < iVar9) {
      uVar5 = _malloc_base((longlong)iVar9 * 0x58);
      lVar4 = DAT_1e5dd3ea8c8;
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_1e5dd16b4d0(uVar5,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x58);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (lVar4 != 0)) {
          piVar8 = (int *)(lVar4 + 0x6074 + (longlong)*(short *)(lVar4 + 0x6070) * 8);
          if (*piVar8 != *(int *)(lVar4 + 0x3fa0)) {
            iVar7 = *(short *)(lVar4 + 0x6070) + 1;
            lVar3 = (longlong)iVar7;
            sVar6 = (short)iVar7 +
                    ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                    (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(lVar4 + 0x6070) = sVar6;
            piVar8 = (int *)(lVar4 + 0x6074 + (longlong)sVar6 * 8);
            *piVar8 = *(int *)(lVar4 + 0x3fa0);
            piVar8[1] = 0;
          }
          *(short *)((longlong)piVar8 + 6) = *(short *)((longlong)piVar8 + 6) + 1;
          *(int *)(lVar4 + 0x606c) = *(int *)(lVar4 + 0x606c) + 1;
        }
        thunk_FUN_1e5dd0e06e0(lVar2);
      }
      *(undefined8 *)(param_1 + 2) = uVar5;
      param_1[1] = iVar9;
    }
  }
  *param_1 = iVar1;
  if (*(longlong *)(param_2 + 2) != 0) {
    FUN_1e5dd16b4d0(uVar5,*(longlong *)(param_2 + 2),(longlong)iVar1 * 0x58);
  }
  return param_1;
}


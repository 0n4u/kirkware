/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8bb90
 * RVA: 0x38BB90
 * Ghidra symbol: FUN_1e5dcf8bb90
 * Signature: undefined FUN_1e5dcf8bb90(void)
 */

void FUN_1e5dcf8bb90(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  longlong lVar10;
  longlong lVar11;
  
  if (*(int *)((longlong)param_1 + 0x1c) < *(int *)((longlong)param_1 + 0x1d4)) {
    if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x44) & 1) == 0) {
      auVar9 = *(undefined1 (*) [16])(param_1 + 0xf);
      lVar10 = param_1[0x11];
      lVar11 = param_1[0x12];
    }
    else {
      auVar9 = *(undefined1 (*) [16])(param_1 + 7);
      lVar10 = param_1[9];
      lVar11 = param_1[10];
    }
    uVar3 = *(ushort *)
             ((longlong)param_1 + ((ulonglong)(*(byte *)(param_1 + 0x44) & 1) ^ 1) * 2 + 0x1c2);
    if (auVar9._12_2_ <= uVar3) {
      if (*(char *)((longlong)param_1 + 0x33d) == '\0') {
        return;
      }
LAB_1e5dcf8bc3e:
      *(undefined4 *)(param_1 + 3) = 0x86;
      return;
    }
    lVar2 = (ulonglong)uVar3 * 8;
    uVar5 = (*(code *)param_1[0x6a])
                      (param_1,*(int *)(lVar2 + lVar11) - *(int *)(lVar10 + lVar2),
                       *(int *)(lVar2 + 4 + lVar11) - ((int *)(lVar10 + lVar2))[1]);
    iVar6 = FUN_1e5dcf77650(uVar5,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[0x68]);
    iVar7 = FUN_1e5dcf77650(uVar5,(int)(short)param_1[0x3a],(int)param_1[0x68]);
    iVar4 = *(int *)((longlong)param_1 + 0x1d4);
    while (0 < iVar4) {
      lVar10 = param_1[6];
      *(int *)(param_1 + 6) = (int)lVar10 + -1;
      uVar3 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar10 * 4);
      uVar8 = (ulonglong)uVar3;
      if (uVar3 < *(ushort *)((longlong)param_1 + 0xc4)) {
        if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
          if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
             (*(char *)((longlong)param_1 + 0x39b) == '\0')) {
            piVar1 = (int *)(param_1[0x1a] + uVar8 * 8);
            *piVar1 = *piVar1 + iVar6;
          }
          *(byte *)(param_1[0x1c] + uVar8) = *(byte *)(param_1[0x1c] + uVar8) | 8;
        }
        if ((short)param_1[0x3a] != 0) {
          if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
               (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
              (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
             (*(char *)((longlong)param_1 + 0x39d) == '\0')) {
            piVar1 = (int *)(param_1[0x1a] + 4 + uVar8 * 8);
            *piVar1 = *piVar1 + iVar7;
          }
          *(byte *)(param_1[0x1c] + uVar8) = *(byte *)(param_1[0x1c] + uVar8) | 0x10;
        }
      }
      else if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8bc3e;
      *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
      iVar4 = *(int *)((longlong)param_1 + 0x1d4);
    }
  }
  *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
  return;
}


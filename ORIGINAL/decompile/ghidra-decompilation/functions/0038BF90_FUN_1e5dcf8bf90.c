/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8bf90
 * RVA: 0x38BF90
 * Ghidra symbol: FUN_1e5dcf8bf90
 * Signature: undefined FUN_1e5dcf8bf90(void)
 */

void FUN_1e5dcf8bf90(longlong *param_1,uint *param_2)

{
  int *piVar1;
  longlong lVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  undefined1 auVar9 [16];
  longlong lVar10;
  longlong lVar11;
  
  if (1 < *param_2) {
    if (*(char *)((longlong)param_1 + 0x33d) == '\0') {
      return;
    }
LAB_1e5dcf8c028:
    *(undefined4 *)(param_1 + 3) = 0x86;
    return;
  }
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
  if (uVar3 < auVar9._12_2_) {
    lVar2 = (ulonglong)uVar3 * 8;
    uVar4 = (*(code *)param_1[0x6a])
                      (param_1,*(int *)(lVar2 + lVar11) - *(int *)(lVar10 + lVar2),
                       *(int *)(lVar2 + 4 + lVar11) - ((int *)(lVar10 + lVar2))[1]);
    iVar5 = FUN_1e5dcf77650(uVar4,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[0x68]);
    iVar6 = FUN_1e5dcf77650(uVar4,(int)(short)param_1[0x3a],(int)param_1[0x68]);
    if ((short)param_1[0x40] == 0) {
      uVar8 = *(ushort *)((longlong)param_1 + 0xc4);
    }
    else {
      if ((short)param_1[0x40] != 1) {
        return;
      }
      if (*(ushort *)((longlong)param_1 + 0xc6) == 0) {
        return;
      }
      uVar8 = *(short *)(param_1[0x1d] + -2 + (ulonglong)*(ushort *)((longlong)param_1 + 0xc6) * 2)
              + 1;
    }
    uVar7 = 0;
    if (uVar8 != 0) {
      do {
        if ((lVar11 != param_1[0x1a]) || (uVar3 != uVar7)) {
          if ((*(short *)((longlong)param_1 + 0x1ce) != 0) &&
             ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
              (*(char *)((longlong)param_1 + 0x39b) == '\0')))) {
            piVar1 = (int *)(param_1[0x1a] + (ulonglong)uVar7 * 8);
            *piVar1 = *piVar1 + iVar5;
          }
          if (((short)param_1[0x3a] != 0) &&
             ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
                (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
               (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
              (*(char *)((longlong)param_1 + 0x39d) == '\0')))) {
            piVar1 = (int *)(param_1[0x1a] + 4 + (ulonglong)uVar7 * 8);
            *piVar1 = *piVar1 + iVar6;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar8);
    }
  }
  else if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8c028;
  return;
}


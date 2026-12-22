/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8b910
 * RVA: 0x38B910
 * Ghidra symbol: FUN_1e5dcf8b910
 * Signature: undefined FUN_1e5dcf8b910(void)
 */

void FUN_1e5dcf8b910(longlong *param_1,ushort *param_2)

{
  int *piVar1;
  longlong lVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  longlong lVar8;
  ushort uVar9;
  undefined1 auVar10 [16];
  longlong lVar11;
  
  uVar9 = *param_2;
  if ((short)param_1[0x40] == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = *(ushort *)((longlong)param_1 + 0xc6);
  }
  if (uVar9 < uVar3) {
    if ((*(byte *)(param_1 + 0x44) & 1) == 0) {
      auVar10 = *(undefined1 (*) [16])(param_1 + 0xf);
      lVar8 = param_1[0x11];
      lVar11 = param_1[0x12];
    }
    else {
      auVar10 = *(undefined1 (*) [16])(param_1 + 7);
      lVar8 = param_1[9];
      lVar11 = param_1[10];
    }
    uVar3 = *(ushort *)
             ((longlong)param_1 + ((ulonglong)(*(byte *)(param_1 + 0x44) & 1) ^ 1) * 2 + 0x1c2);
    if (uVar3 < auVar10._12_2_) {
      lVar2 = (ulonglong)uVar3 * 8;
      uVar4 = (*(code *)param_1[0x6a])
                        (param_1,*(int *)(lVar2 + lVar11) - *(int *)(lVar8 + lVar2),
                         *(int *)(lVar2 + 4 + lVar11) - ((int *)(lVar8 + lVar2))[1]);
      iVar5 = FUN_1e5dcf77650(uVar4,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[0x68]);
      iVar6 = FUN_1e5dcf77650(uVar4,(int)(short)param_1[0x3a],(int)param_1[0x68]);
      if (uVar9 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (*(short *)(param_1[0x1d] + -2 + (ulonglong)uVar9 * 2) - (short)param_1[0x1e]) + 1;
      }
      if ((short)param_1[0x40] == 0) {
        uVar9 = *(ushort *)((longlong)param_1 + 0xc4);
      }
      else {
        uVar9 = (*(short *)(param_1[0x1d] + (ulonglong)uVar9 * 2) - (short)param_1[0x1e]) + 1;
      }
      for (; uVar7 < uVar9; uVar7 = uVar7 + 1) {
        lVar8 = param_1[0x1a];
        if ((lVar11 != lVar8) || (uVar3 != uVar7)) {
          if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
            if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
               (*(char *)((longlong)param_1 + 0x39b) == '\0')) {
              piVar1 = (int *)(lVar8 + (ulonglong)uVar7 * 8);
              *piVar1 = *piVar1 + iVar5;
            }
            *(byte *)(param_1[0x1c] + (ulonglong)uVar7) =
                 *(byte *)(param_1[0x1c] + (ulonglong)uVar7) | 8;
            lVar8 = param_1[0x1a];
          }
          if ((short)param_1[0x3a] != 0) {
            if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
                 (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
                (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
               (*(char *)((longlong)param_1 + 0x39d) == '\0')) {
              piVar1 = (int *)(lVar8 + 4 + (ulonglong)uVar7 * 8);
              *piVar1 = *piVar1 + iVar6;
            }
            *(byte *)(param_1[0x1c] + (ulonglong)uVar7) =
                 *(byte *)(param_1[0x1c] + (ulonglong)uVar7) | 0x10;
          }
        }
      }
    }
    else if (*(char *)((longlong)param_1 + 0x33d) != '\0') goto LAB_1e5dcf8b9c9;
    return;
  }
  if (*(char *)((longlong)param_1 + 0x33d) == '\0') {
    return;
  }
LAB_1e5dcf8b9c9:
  *(undefined4 *)(param_1 + 3) = 0x86;
  return;
}


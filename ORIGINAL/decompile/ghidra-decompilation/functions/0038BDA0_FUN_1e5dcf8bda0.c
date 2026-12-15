/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8bda0
 * RVA: 0x38BDA0
 * Ghidra symbol: FUN_1e5dcf8bda0
 * Signature: undefined FUN_1e5dcf8bda0(void)
 */

void FUN_1e5dcf8bda0(longlong *param_1,undefined4 *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  
  if (((*(short *)((longlong)param_1 + 0x1fc) == 0) || (*(short *)((longlong)param_1 + 0x1fe) == 0))
     || ((short)param_1[0x40] == 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x1d4);
  if (*(int *)((longlong)param_1 + 0x1c) < iVar3 + 1) {
    if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
    }
  }
  else {
    uVar4 = *param_2;
    iVar7 = FUN_1e5dcf8de30(uVar4,(int)*(short *)((longlong)param_1 + 0x1ce));
    iVar8 = FUN_1e5dcf8de30(uVar4,(int)(short)param_1[0x3a]);
    while (0 < iVar3) {
      lVar6 = param_1[6];
      *(int *)(param_1 + 6) = (int)lVar6 + -1;
      uVar2 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar6 * 4);
      uVar9 = (ulonglong)uVar2;
      if (uVar2 < *(ushort *)((longlong)param_1 + 0xc4)) {
        iVar3 = *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78);
        if ((iVar3 == 0x28) && (*(char *)((longlong)param_1 + 0x39b) != '\0')) {
          if ((!bVar5) &&
             (((*(char *)((longlong)param_1 + 0x39c) != '\0' &&
               (*(char *)((longlong)param_1 + 0x39d) != '\0')) ||
              (((*(char *)((longlong)param_1 + 0x33c) == '\0' || ((short)param_1[0x3a] == 0)) &&
               ((*(byte *)(uVar9 + param_1[0x1c]) & 0x10) == 0)))))) goto LAB_1e5dcf8bf69;
          if (*(short *)((longlong)param_1 + 0x1ce) != 0) goto LAB_1e5dcf8bf10;
        }
        else if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
          if ((iVar3 != 0x28) || (*(char *)((longlong)param_1 + 0x39b) == '\0')) {
            piVar1 = (int *)(param_1[0x1a] + uVar9 * 8);
            *piVar1 = *piVar1 + iVar7;
          }
LAB_1e5dcf8bf10:
          *(byte *)(param_1[0x1c] + uVar9) = *(byte *)(param_1[0x1c] + uVar9) | 8;
        }
        if ((short)param_1[0x3a] != 0) {
          if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
               (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
              (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
             (*(char *)((longlong)param_1 + 0x39d) == '\0')) {
            piVar1 = (int *)(param_1[0x1a] + 4 + uVar9 * 8);
            *piVar1 = *piVar1 + iVar8;
          }
          *(byte *)(param_1[0x1c] + uVar9) = *(byte *)(param_1[0x1c] + uVar9) | 0x10;
        }
      }
      else if (*(char *)((longlong)param_1 + 0x33d) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
        return;
      }
LAB_1e5dcf8bf69:
      *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
      iVar3 = *(int *)((longlong)param_1 + 0x1d4);
    }
  }
  *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6aaf0
 * RVA: 0x26AAF0
 * Ghidra symbol: FUN_1e5dce6aaf0
 * Signature: undefined FUN_1e5dce6aaf0(void)
 */

void FUN_1e5dce6aaf0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong *plVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    plVar14 = (longlong *)param_1[1];
    plVar8 = (longlong *)*param_1;
    uVar13 = ((longlong)plVar14 - (longlong)plVar8 >> 3) * -0x5555555555555555;
    if (2 < uVar13) {
      plVar14 = plVar8 + 6;
    }
    plVar4 = (longlong *)param_2[1];
    if (2 < (ulonglong)(((longlong)plVar4 - *param_2 >> 3) * -0x5555555555555555)) {
      plVar4 = (longlong *)(*param_2 + 0x30);
    }
    iVar12 = (int)uVar13;
    plVar9 = param_1 + 4;
    plVar6 = plVar9;
    if (0 < iVar12) {
      plVar6 = plVar8;
    }
    lVar1 = plVar6[1];
    if (*plVar14 == lVar1) {
      if (1 < iVar12) {
        plVar9 = plVar8 + 3;
      }
    }
    else if (2 < iVar12) {
      plVar9 = plVar8 + 6;
    }
    uVar19 = 0;
    lVar20 = (longlong)plVar14 - (longlong)plVar4;
    lVar7 = (longlong)plVar4 + (-8 - (longlong)plVar14);
    uVar10 = uVar19;
    uVar11 = uVar19;
    uVar16 = uVar19;
    uVar17 = uVar19;
    uVar18 = uVar19;
    if (1 < uVar13) {
      while (uVar11 < uVar13 - 2) {
        lVar2 = *plVar14;
        lVar3 = *plVar4;
        if (lVar2 == lVar1) {
          if (lVar3 != lVar1) {
            uVar16 = 1;
            uVar10 = uVar19;
            break;
          }
          cVar5 = *(char *)(lVar20 + 0x10 + (longlong)plVar4);
        }
        else {
          if (lVar3 == lVar1) {
            return;
          }
          uVar16 = lVar2 - *plVar9;
          uVar10 = lVar3 - *plVar9;
          if ((longlong)uVar16 < (longlong)uVar10) {
            return;
          }
          if ((longlong)uVar10 < (longlong)uVar16) break;
          pcVar15 = (char *)((longlong)plVar4 + lVar20 + 0x10);
          plVar8 = (longlong *)(pcVar15 + lVar7);
          uVar17 = *(longlong *)(lVar20 + (longlong)plVar8) - lVar2;
          uVar18 = *plVar8 - lVar3;
          if (uVar17 != uVar18) break;
          cVar5 = *pcVar15;
        }
        if (cVar5 == '\0') {
          if ((char)plVar4[2] == '\x01') break;
          plVar14 = plVar14 + 3;
          plVar4 = plVar4 + 3;
          uVar11 = uVar11 + 1;
        }
        else {
          if ((cVar5 == '\x01') && ((char)plVar4[2] == '\0')) {
            return;
          }
          plVar14 = plVar14 + 3;
          plVar4 = plVar4 + 3;
          uVar11 = uVar11 + 1;
        }
      }
    }
    if (1 < (ulonglong)((param_1[1] - *param_1 >> 3) * -0x5555555555555555)) {
      uVar19 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555 - 2;
    }
    if (uVar11 == uVar19) {
      return;
    }
    if (((longlong)uVar16 <= (longlong)uVar10) && ((longlong)uVar18 <= (longlong)uVar17)) {
      if ((char)plVar14[2] != '\0') {
        return;
      }
      if ((char)plVar4[2] != '\x01') {
        return;
      }
    }
  }
  FUN_1e5dce6f8f0(param_1,param_2);
  return;
}


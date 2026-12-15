/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf65b0
 * RVA: 0x1F65B0
 * Ghidra symbol: FUN_1e5dcdf65b0
 * Signature: undefined FUN_1e5dcdf65b0(void)
 */

undefined8 FUN_1e5dcdf65b0(longlong param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined1 local_38 [16];
  
  iVar5 = 0;
  uVar15 = 1;
  if (0 < param_3) {
    piVar11 = (int *)(param_2 + 0x14);
    do {
      *piVar11 = iVar5;
      piVar11 = piVar11 + 6;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3);
  }
  uVar17 = (ulonglong)param_3;
  if (1 < uVar17) {
    FUN_1e5dd0cfb00(param_2,uVar17,0x18,&LAB_1e5dcdf6560);
  }
  piVar11 = (int *)(param_2 + 0x10);
  if (0 < (longlong)uVar17) {
    lVar14 = 0;
    piVar10 = piVar11;
    do {
      iVar5 = piVar10[-3];
      if ((iVar5 == 0) || (iVar3 = piVar10[-2], iVar3 == 0)) {
        piVar10[-1] = 0;
        iVar9 = 0;
      }
      else {
        puVar6 = (undefined8 *)FUN_1e5dcdf62a0(local_38,param_1,iVar5,iVar3);
        plVar13 = (longlong *)puVar6[1];
        iVar8 = (int)*puVar6;
        iVar9 = (int)((ulonglong)*puVar6 >> 0x20);
        if (((plVar13 == (longlong *)0x0) || (*(int *)(param_1 + 4) < iVar9 + iVar3)) ||
           (piVar4 = *(int **)(param_1 + 0x20), piVar4 == (int *)0x0)) {
          plVar13 = (longlong *)0x0;
        }
        else {
          *piVar4 = iVar8;
          piVar4[1] = iVar9 + iVar3;
          *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(piVar4 + 2);
          piVar7 = (int *)*plVar13;
          if (*piVar7 < iVar8) {
            plVar1 = (longlong *)(piVar7 + 2);
            piVar7 = *(int **)(piVar7 + 2);
            *plVar1 = (longlong)piVar4;
          }
          else {
            *plVar13 = (longlong)piVar4;
          }
          if (*(int **)(piVar7 + 2) != (int *)0x0) {
            piVar12 = *(int **)(piVar7 + 2);
            do {
              if (iVar8 + iVar5 < *piVar12) break;
              *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(param_1 + 0x20);
              *(int **)(param_1 + 0x20) = piVar7;
              piVar2 = piVar12 + 2;
              piVar7 = piVar12;
              piVar12 = *(int **)piVar2;
            } while (*(int **)piVar2 != (int *)0x0);
          }
          *(int **)(piVar4 + 2) = piVar7;
          if (*piVar7 < iVar8 + iVar5) {
            *piVar7 = iVar8 + iVar5;
          }
        }
        if (plVar13 == (longlong *)0x0) {
          piVar10[-1] = 0x7fffffff;
          iVar9 = 0x7fffffff;
        }
        else {
          piVar10[-1] = iVar8;
        }
      }
      *piVar10 = iVar9;
      lVar14 = lVar14 + 1;
      piVar10 = piVar10 + 6;
    } while (lVar14 < (longlong)uVar17);
  }
  if (1 < uVar17) {
    FUN_1e5dd0cfb00(param_2,uVar17,0x18,&LAB_1e5dcdf6590);
  }
  if (0 < (longlong)uVar17) {
    lVar14 = 0;
    uVar16 = uVar15;
    do {
      if ((piVar11[-1] == 0x7fffffff) && (*piVar11 == 0x7fffffff)) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
      piVar11[1] = iVar5;
      uVar15 = 0;
      if (iVar5 != 0) {
        uVar15 = uVar16;
      }
      lVar14 = lVar14 + 1;
      piVar11 = piVar11 + 6;
      uVar16 = uVar15;
    } while (lVar14 < (longlong)uVar17);
  }
  return uVar15;
}


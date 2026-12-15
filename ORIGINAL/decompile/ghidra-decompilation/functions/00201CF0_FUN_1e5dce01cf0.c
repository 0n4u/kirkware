/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce01cf0
 * RVA: 0x201CF0
 * Ghidra symbol: FUN_1e5dce01cf0
 * Signature: undefined FUN_1e5dce01cf0(void)
 */

undefined8 FUN_1e5dce01cf0(longlong param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined1 local_38 [16];
  
  iVar5 = 0;
  if (0 < param_3) {
    piVar12 = (int *)(param_2 + 0x14);
    do {
      *piVar12 = iVar5;
      piVar12 = piVar12 + 6;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3);
  }
  lVar15 = (longlong)param_3;
  FUN_1e5dd0cfb00(param_2,lVar15,0x18,&LAB_1e5dcdf6560);
  if (lVar15 < 1) {
    FUN_1e5dd0cfb00(param_2,lVar15,0x18,&LAB_1e5dcdf6590);
    return 1;
  }
  piVar12 = (int *)(param_2 + 0x10);
  lVar17 = 0;
  piVar11 = piVar12;
  do {
    iVar5 = piVar11[-3];
    if ((iVar5 == 0) || (iVar3 = piVar11[-2], iVar3 == 0)) {
      piVar11[-1] = 0;
      iVar10 = 0;
    }
    else {
      puVar6 = (undefined8 *)FUN_1e5dcdf62a0(local_38,param_1,iVar5,iVar3);
      plVar14 = (longlong *)puVar6[1];
      iVar9 = (int)*puVar6;
      iVar10 = (int)((ulonglong)*puVar6 >> 0x20);
      if (((plVar14 == (longlong *)0x0) || (*(int *)(param_1 + 4) < iVar10 + iVar3)) ||
         (piVar4 = *(int **)(param_1 + 0x20), piVar4 == (int *)0x0)) {
        plVar14 = (longlong *)0x0;
      }
      else {
        *piVar4 = iVar9;
        piVar4[1] = iVar10 + iVar3;
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(piVar4 + 2);
        piVar7 = (int *)*plVar14;
        if (*piVar7 < iVar9) {
          plVar1 = (longlong *)(piVar7 + 2);
          piVar7 = *(int **)(piVar7 + 2);
          *plVar1 = (longlong)piVar4;
        }
        else {
          *plVar14 = (longlong)piVar4;
        }
        if (*(int **)(piVar7 + 2) != (int *)0x0) {
          piVar13 = *(int **)(piVar7 + 2);
          do {
            if (iVar9 + iVar5 < *piVar13) break;
            *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(param_1 + 0x20);
            *(int **)(param_1 + 0x20) = piVar7;
            piVar2 = piVar13 + 2;
            piVar7 = piVar13;
            piVar13 = *(int **)piVar2;
          } while (*(int **)piVar2 != (int *)0x0);
        }
        *(int **)(piVar4 + 2) = piVar7;
        if (*piVar7 < iVar9 + iVar5) {
          *piVar7 = iVar9 + iVar5;
        }
      }
      if (plVar14 == (longlong *)0x0) {
        piVar11[-1] = 0x7fffffff;
        iVar10 = 0x7fffffff;
      }
      else {
        piVar11[-1] = iVar9;
      }
    }
    *piVar11 = iVar10;
    lVar17 = lVar17 + 1;
    piVar11 = piVar11 + 6;
    if (lVar15 <= lVar17) {
      FUN_1e5dd0cfb00(param_2,lVar15,0x18,&LAB_1e5dcdf6590);
      lVar17 = 0;
      uVar16 = 1;
      do {
        if ((piVar12[-1] == 0x7fffffff) && (*piVar12 == 0x7fffffff)) {
          iVar5 = 0;
        }
        else {
          iVar5 = 1;
        }
        piVar12[1] = iVar5;
        uVar8 = 0;
        if (iVar5 != 0) {
          uVar8 = uVar16;
        }
        lVar17 = lVar17 + 1;
        piVar12 = piVar12 + 6;
        uVar16 = uVar8;
      } while (lVar17 < lVar15);
      return uVar8;
    }
  } while( true );
}


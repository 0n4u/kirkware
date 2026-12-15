/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce07100
 * RVA: 0x207100
 * Ghidra symbol: FUN_1e5dce07100
 * Signature: undefined FUN_1e5dce07100(void)
 */

void FUN_1e5dce07100(longlong param_1,undefined8 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  
  piVar3 = (int *)0x0;
  if (*(longlong *)(param_1 + 0x5f50) != 0) {
    piVar3 = (int *)(*(longlong *)(param_1 + 0x5f50) + 4);
  }
  while (piVar3 != (int *)0x0) {
    iVar7 = 0;
    if (*piVar3 != 0) {
      uVar1 = piVar3[1];
      uVar11 = uVar1 & 4;
      uVar10 = uVar1 & 2;
      uVar6 = uVar1 & 8;
      if (((((uVar1 & 1) != 0) || (uVar11 != 0)) || (uVar10 != 0)) || (uVar6 != 0)) {
        iVar4 = (short)piVar3[3] * 0x32;
        iVar2 = *param_3 + -1 + iVar4;
        if (*param_3 == 0) {
          iVar2 = iVar4;
        }
        FUN_1e5dcddf410(param_3,iVar2 + 0x1e);
        FUN_1e5dcdc7650(param_3,"[%s][0x%08X,%d]\n",*param_2,*piVar3,(int)(short)piVar3[3]);
        if ((float)piVar3[2] != 0.0) {
          FUN_1e5dcdc7650(param_3,"RefScale=%g\n",(double)(float)piVar3[2]);
        }
        pfVar5 = (float *)(piVar3 + 5);
        if (0 < (short)piVar3[3]) {
          do {
            if ((((pfVar5[1] != 0.0) || ((uVar1 & 1) != 0)) || ((uVar11 != 0 || (uVar10 != 0)))) ||
               ((uVar6 != 0 && (*(short *)(pfVar5 + 3) != -1)))) {
              FUN_1e5dcdc7650(param_3,"Column %-2d",iVar7);
              if (pfVar5[1] != 0.0) {
                FUN_1e5dcdc7650(param_3," UserID=%08X");
              }
              if (((uVar1 & 1) != 0) &&
                 (((*(byte *)((longlong)pfVar5 + 0xe) & 8) == 0 ||
                  (FUN_1e5dcdc7650(param_3," Weight=%.4f",(double)*pfVar5),
                  (*(byte *)((longlong)pfVar5 + 0xe) & 8) == 0)))) {
                FUN_1e5dcdc7650(param_3," Width=%d",(int)*pfVar5);
              }
              if (uVar11 != 0) {
                FUN_1e5dcdc7650(param_3," Visible=%d",*(byte *)((longlong)pfVar5 + 0xe) >> 2 & 1);
              }
              if (uVar10 != 0) {
                FUN_1e5dcdc7650(param_3," Order=%d",(int)*(short *)((longlong)pfVar5 + 10));
              }
              if ((uVar6 != 0) && (*(short *)(pfVar5 + 3) != -1)) {
                uVar9 = 0x5e;
                if ((*(byte *)((longlong)pfVar5 + 0xe) & 3) == 1) {
                  uVar9 = 0x76;
                }
                FUN_1e5dcdc7650(param_3," Sort=%d%c",(int)*(short *)(pfVar5 + 3),uVar9);
              }
              FUN_1e5dcdc75c0(param_3);
            }
            iVar7 = iVar7 + 1;
            pfVar5 = pfVar5 + 4;
          } while (iVar7 < (short)piVar3[3]);
        }
        FUN_1e5dcdc75c0(param_3);
      }
    }
    piVar8 = (int *)((longlong)piVar3[-1] + (longlong)piVar3);
    piVar3 = (int *)0x0;
    if (piVar8 != (int *)(*(longlong *)(param_1 + 0x5f50) + 4 + (longlong)*(int *)(param_1 + 0x5f48)
                         )) {
      piVar3 = piVar8;
    }
  }
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd5e0
 * RVA: 0x1DD5E0
 * Ghidra symbol: FUN_1e5dcddd5e0
 * Signature: undefined FUN_1e5dcddd5e0(void)
 */

void FUN_1e5dcddd5e0(longlong param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  
  do {
    lVar5 = DAT_1e5dd3ea8c8;
    lVar8 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x5fd0);
    pcVar2 = *(char **)(DAT_1e5dd3ea8c8 + 0x5fd8);
    lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x5fd8) = 0;
    *(undefined8 *)(lVar5 + 0x5fd0) = 0;
    if ((param_3 == (char *)0x0) && (param_3 = param_2, param_2 != &DAT_ffffffffffffffff)) {
      while (*param_3 != '\0') {
        pcVar11 = param_3 + 1;
        if (((*param_3 == '#') && (*pcVar11 == '#')) ||
           (param_3 = pcVar11, pcVar11 == &DAT_ffffffffffffffff)) break;
      }
    }
    if ((param_1 == 0) ||
       (*(float *)(param_1 + 4) <= *(float *)(lVar5 + 0x5fe0) + *(float *)(lVar5 + 0x3930) + 1.0)) {
      bVar4 = false;
      if (param_1 != 0) goto LAB_1e5dcddd6a6;
    }
    else {
      bVar4 = true;
LAB_1e5dcddd6a6:
      *(float *)(lVar5 + 0x5fe0) = *(float *)(param_1 + 4);
      if (bVar4) {
        FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
        *(undefined1 *)(lVar5 + 0x5fe4) = 1;
      }
    }
    if (lVar8 != 0) {
      lVar6 = -1;
      do {
        pcVar11 = (char *)(lVar8 + 1 + lVar6);
        lVar6 = lVar6 + 1;
      } while (*pcVar11 != '\0');
      FUN_1e5dcddd5e0(param_1,lVar8,lVar6 + lVar8);
    }
    iVar1 = *(int *)(lVar3 + 0x188);
    iVar9 = *(int *)(lVar5 + 0x5fe8);
    if (iVar1 < *(int *)(lVar5 + 0x5fe8)) {
      *(int *)(lVar5 + 0x5fe8) = iVar1;
      iVar9 = iVar1;
    }
    iVar1 = *(int *)(lVar3 + 0x188);
    while( true ) {
      pcVar7 = (char *)FUN_1e5dd16bb50(param_2,10,(longlong)param_3 - (longlong)param_2);
      pcVar11 = param_3;
      if (pcVar7 != (char *)0x0) {
        pcVar11 = pcVar7;
      }
      if ((param_2 == pcVar11) && (pcVar11 == param_3)) break;
      iVar10 = (iVar1 - iVar9) * 4;
      if (*(char *)(lVar5 + 0x5fe4) == '\0') {
        iVar10 = 1;
      }
      FUN_1e5dcddd5a0("%*s%.*s",iVar10,&DAT_1e5dd243c45,(int)pcVar11 - (int)param_2,param_2);
      *(undefined1 *)(lVar5 + 0x5fe4) = 0;
      if (*pcVar11 == '\n') {
        FUN_1e5dcddd5a0();
        *(undefined1 *)(lVar5 + 0x5fe4) = 1;
      }
      if (pcVar11 == param_3) break;
      param_2 = pcVar11 + 1;
    }
    if (pcVar2 == (char *)0x0) {
      return;
    }
    lVar8 = -1;
    do {
      lVar3 = lVar8 + 1;
      lVar8 = lVar8 + 1;
    } while (pcVar2[lVar3] != '\0');
    param_3 = pcVar2 + lVar8;
    param_2 = pcVar2;
  } while( true );
}


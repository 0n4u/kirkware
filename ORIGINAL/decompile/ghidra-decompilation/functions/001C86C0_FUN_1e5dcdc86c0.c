/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc86c0
 * RVA: 0x1C86C0
 * Ghidra symbol: FUN_1e5dcdc86c0
 * Signature: undefined FUN_1e5dcdc86c0(void)
 */

void FUN_1e5dcdc86c0(longlong param_1,undefined8 param_2,char *param_3,char *param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  
  lVar2 = DAT_1e5dd3ea8c8;
  lVar13 = -1;
  pcVar11 = &DAT_ffffffffffffffff;
  if (param_4 != (char *)0x0) {
    pcVar11 = param_4;
  }
  pcVar12 = param_3;
  if (param_3 < pcVar11) {
    while (*pcVar12 != '\0') {
      if (((*pcVar12 == '#') && (pcVar12[1] == '#')) || (pcVar12 = pcVar12 + 1, pcVar11 <= pcVar12))
      break;
    }
  }
  if ((int)pcVar12 == (int)param_3) {
    return;
  }
  FUN_1e5dcdc83e0(*(undefined8 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x298),param_1,param_2,
                  param_3,pcVar12,param_5,param_6,param_7);
  lVar6 = DAT_1e5dd3ea8c8;
  if (*(char *)(lVar2 + 0x5fb0) == '\0') {
    return;
  }
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x5fd0);
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x5fd8);
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x5fd8) = 0;
  *(undefined8 *)(lVar6 + 0x5fd0) = 0;
  pcVar11 = param_3;
  if (pcVar12 == (char *)0x0) {
    do {
      pcVar12 = pcVar11;
      if ((pcVar12 == &DAT_ffffffffffffffff) || (*pcVar12 == '\0')) break;
      pcVar11 = pcVar12 + 1;
    } while ((*pcVar12 != '#') || (*pcVar11 != '#'));
  }
  if ((param_1 == 0) ||
     (*(float *)(param_1 + 4) <= *(float *)(lVar6 + 0x5fe0) + *(float *)(lVar6 + 0x3930) + 1.0)) {
    bVar5 = false;
    if (param_1 == 0) goto LAB_1e5dcdc8830;
  }
  else {
    bVar5 = true;
  }
  *(float *)(lVar6 + 0x5fe0) = *(float *)(param_1 + 4);
  if (bVar5) {
    FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
    *(undefined1 *)(lVar6 + 0x5fe4) = 1;
  }
LAB_1e5dcdc8830:
  if (lVar2 != 0) {
    lVar7 = -1;
    do {
      pcVar11 = (char *)(lVar2 + 1 + lVar7);
      lVar7 = lVar7 + 1;
    } while (*pcVar11 != '\0');
    FUN_1e5dcddd5e0(param_1,lVar2,lVar7 + lVar2);
  }
  iVar1 = *(int *)(lVar4 + 0x188);
  iVar9 = *(int *)(lVar6 + 0x5fe8);
  if (iVar1 < *(int *)(lVar6 + 0x5fe8)) {
    *(int *)(lVar6 + 0x5fe8) = iVar1;
    iVar9 = iVar1;
  }
  iVar1 = *(int *)(lVar4 + 0x188);
  while( true ) {
    pcVar8 = (char *)FUN_1e5dd16bb50(param_3,10,(longlong)pcVar12 - (longlong)param_3);
    pcVar11 = pcVar12;
    if (pcVar8 != (char *)0x0) {
      pcVar11 = pcVar8;
    }
    if ((param_3 == pcVar11) && (pcVar11 == pcVar12)) break;
    iVar10 = (iVar1 - iVar9) * 4;
    if (*(char *)(lVar6 + 0x5fe4) == '\0') {
      iVar10 = 1;
    }
    FUN_1e5dcddd5a0("%*s%.*s",iVar10,&DAT_1e5dd243c45,(int)pcVar11 - (int)param_3,param_3);
    *(undefined1 *)(lVar6 + 0x5fe4) = 0;
    if (*pcVar11 == '\n') {
      FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
      *(undefined1 *)(lVar6 + 0x5fe4) = 1;
    }
    if (pcVar11 == pcVar12) break;
    param_3 = pcVar11 + 1;
  }
  if (lVar3 != 0) {
    do {
      pcVar11 = (char *)(lVar3 + 1 + lVar13);
      lVar13 = lVar13 + 1;
    } while (*pcVar11 != '\0');
    FUN_1e5dcddd5e0(param_1,lVar3,lVar13 + lVar3);
  }
  return;
}


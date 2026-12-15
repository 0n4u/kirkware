/* Ghidra decompilation of payload RVA 0x2121F0.
   Recorded boundary 1284 bytes; Ghidra body 1284 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_002121f0(float *param_1,int param_2,undefined8 param_3,int param_4,double *param_5,
                 char *param_6,double *param_7,double *param_8)

{
  float fVar1;
  double dVar2;
  undefined8 uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  double *pdVar9;
  double *pdVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  longlong lVar15;
  double *pdVar16;
  char acStack_78 [31];
  char acStack_59 [33];
  
  lVar15 = 0;
  cVar5 = *param_6;
  pcVar13 = param_6;
  while (cVar5 != '\0') {
    if (cVar5 == '%') {
      if (pcVar13[1] != '%') break;
      pcVar13 = pcVar13 + 1;
    }
    pcVar7 = pcVar13 + 1;
    pcVar13 = pcVar13 + 1;
    cVar5 = *pcVar7;
  }
  if (*pcVar13 == '%') {
    pcVar7 = (char *)FUN_00212060(pcVar13);
    if (*pcVar7 != '\0') {
      pcVar11 = (char *)0x20;
      if (pcVar7 + (1 - (longlong)pcVar13) < (char *)0x20) {
        pcVar11 = pcVar7 + (1 - (longlong)pcVar13);
      }
      if (pcVar11 != (char *)0x0) {
        if ((char *)0x1 < pcVar11) {
          FUN_0056bcd0(acStack_59 + 1,pcVar13,pcVar11 + -1);
          lVar15 = 0;
        }
        acStack_59[(longlong)pcVar11] = '\0';
      }
      pcVar13 = acStack_59 + 1;
      if (acStack_59[1] == '\0') goto LAB_0021229f;
    }
  }
  else {
LAB_0021229f:
    pcVar13 = *(char **)((longlong)param_4 * 0x20 + 0x65aae0 + lVar15);
  }
  FUN_00210150(acStack_78,0x20,param_4,param_5,pcVar13);
  for (pcVar7 = acStack_78; (cVar5 = *pcVar7, cVar5 == ' ' || (cVar5 == '\t')); pcVar7 = pcVar7 + 1)
  {
  }
  pcVar11 = pcVar7;
  pcVar14 = pcVar7;
  if (cVar5 != '\0') {
    do {
      pcVar14 = pcVar14 + 1;
    } while (*pcVar14 != '\0');
    do {
      pcVar11 = pcVar14;
      if (pcVar11 <= pcVar7) break;
      pcVar14 = pcVar11 + -1;
    } while ((pcVar11[-1] == ' ') || (pcVar11[-1] == '\t'));
  }
  if (pcVar7 != acStack_78) {
    FUN_0056b4d0(acStack_78,pcVar7,(longlong)pcVar11 - (longlong)pcVar7);
  }
  lVar15 = _DAT_007ea8c8;
  pcVar11[(longlong)(acStack_78 + -(longlong)pcVar7)] = '\0';
  if (param_4 - 8U < 2) {
    uVar12 = 0x20000;
  }
  else {
    if (*pcVar13 != '\0') {
      lVar4 = -1;
      do {
        lVar8 = lVar4;
        lVar4 = lVar8 + 1;
      } while (pcVar13[lVar8 + 1] != '\0');
      if ((pcVar13[lVar8] + 0xa8U & 0xdf) == 0) {
        uVar12 = 2;
        goto LAB_00212379;
      }
    }
    uVar12 = 1;
  }
LAB_00212379:
  iVar6 = *(int *)(_DAT_007ea8c8 + 0x5de8);
  if (iVar6 != param_2) {
    FUN_001ca250(0,0);
  }
  *(undefined8 *)(*(longlong *)(lVar15 + 0x4048) + 0x100) = *(undefined8 *)param_1;
  param_6._0_4_ = param_1[2] - *param_1;
  param_6._4_4_ = param_1[3] - param_1[1];
  cVar5 = FUN_002150e0(param_3,0,acStack_78,0x20,&param_6,uVar12 | 0x18000010,0,0);
  if (iVar6 != param_2) {
    *(undefined4 *)(lVar15 + 0x5de8) = *(undefined4 *)(lVar15 + 0x40a8);
  }
  if (cVar5 == '\0') {
    return false;
  }
  uVar3 = *(undefined8 *)((longlong)param_4 * 0x20 + 0x65aad0);
  FUN_0056b4d0(&param_6,param_5,uVar3);
  FUN_00210230(acStack_78,param_4,param_5,pcVar13);
  pdVar10 = param_7;
  pdVar16 = param_8;
  if (param_7 == (double *)0x0) {
    if (param_8 == (double *)0x0) goto LAB_0021268a;
  }
  else if ((param_8 != (double *)0x0) &&
          (pdVar9 = param_7, iVar6 = FUN_00210440(param_4,param_7,param_8), pdVar10 = pdVar9,
          0 < iVar6)) {
    pdVar10 = pdVar16;
    pdVar16 = pdVar9;
  }
  switch(param_4) {
  case 0:
    if ((pdVar10 == (double *)0x0) || (*(char *)pdVar10 <= *(char *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(char *)pdVar16 < *(char *)param_5)) {
        *(char *)param_5 = *(char *)pdVar16;
      }
    }
    else {
      *(char *)param_5 = *(char *)pdVar10;
    }
    break;
  case 1:
    if ((pdVar10 == (double *)0x0) || (*(byte *)pdVar10 <= *(byte *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(byte *)pdVar16 < *(byte *)param_5)) {
        *(byte *)param_5 = *(byte *)pdVar16;
      }
    }
    else {
      *(byte *)param_5 = *(byte *)pdVar10;
    }
    break;
  case 2:
    if ((pdVar10 == (double *)0x0) || (*(short *)pdVar10 <= *(short *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(short *)pdVar16 < *(short *)param_5)) {
        *(short *)param_5 = *(short *)pdVar16;
      }
    }
    else {
      *(short *)param_5 = *(short *)pdVar10;
    }
    break;
  case 3:
    if ((pdVar10 == (double *)0x0) || (*(ushort *)pdVar10 <= *(ushort *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(ushort *)pdVar16 < *(ushort *)param_5)) {
        *(ushort *)param_5 = *(ushort *)pdVar16;
      }
    }
    else {
      *(ushort *)param_5 = *(ushort *)pdVar10;
    }
    break;
  case 4:
    if ((pdVar10 == (double *)0x0) || ((int)*(float *)pdVar10 <= (int)*(float *)param_5)) {
      if ((pdVar16 != (double *)0x0) && ((int)*(float *)pdVar16 < (int)*(float *)param_5)) {
        *(float *)param_5 = *(float *)pdVar16;
      }
    }
    else {
      *(float *)param_5 = *(float *)pdVar10;
    }
    break;
  case 5:
    if ((pdVar10 == (double *)0x0) || ((uint)*(float *)pdVar10 <= (uint)*(float *)param_5)) {
      if ((pdVar16 != (double *)0x0) && ((uint)*(float *)pdVar16 < (uint)*(float *)param_5)) {
        *(float *)param_5 = *(float *)pdVar16;
      }
    }
    else {
      *(float *)param_5 = *(float *)pdVar10;
    }
    break;
  case 6:
    if ((pdVar10 == (double *)0x0) || ((longlong)*pdVar10 <= (longlong)*param_5)) {
      if ((pdVar16 != (double *)0x0) && ((longlong)*pdVar16 < (longlong)*param_5)) {
        *param_5 = *pdVar16;
      }
    }
    else {
      *param_5 = *pdVar10;
    }
    break;
  case 7:
    if ((pdVar10 == (double *)0x0) || ((ulonglong)*pdVar10 <= (ulonglong)*param_5)) {
      if ((pdVar16 != (double *)0x0) && ((ulonglong)*pdVar16 < (ulonglong)*param_5)) {
        *param_5 = *pdVar16;
      }
    }
    else {
      *param_5 = *pdVar10;
    }
    break;
  case 8:
    if ((pdVar10 == (double *)0x0) ||
       (fVar1 = *(float *)pdVar10, fVar1 < *(float *)param_5 || fVar1 == *(float *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(float *)pdVar16 < *(float *)param_5)) {
        *(float *)param_5 = *(float *)pdVar16;
      }
    }
    else {
      *(float *)param_5 = fVar1;
    }
    break;
  case 9:
    if ((pdVar10 == (double *)0x0) || (dVar2 = *pdVar10, dVar2 < *param_5 || dVar2 == *param_5)) {
      if ((pdVar16 != (double *)0x0) && (*pdVar16 < *param_5)) {
        *param_5 = *pdVar16;
      }
    }
    else {
      *param_5 = dVar2;
    }
  }
LAB_0021268a:
  iVar6 = FUN_0056bbf0(&param_6,param_5,uVar3);
  lVar15 = _DAT_007ea8c8;
  if ((iVar6 != 0) && (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == param_2) || (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar15 + 0x49c0) = *(uint *)(lVar15 + 0x49c0) | 4;
  }
  return iVar6 != 0;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce121f0
 * RVA: 0x2121F0
 * Ghidra symbol: FUN_1e5dce121f0
 * Signature: undefined FUN_1e5dce121f0(void)
 */

ulonglong FUN_1e5dce121f0(float *param_1,int param_2,undefined8 param_3,int param_4,double *param_5,
                         char *param_6,double *param_7,double *param_8)

{
  float fVar1;
  double dVar2;
  char cVar3;
  size_t _Size;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 extraout_var;
  double *pdVar10;
  double *pdVar11;
  char *pcVar12;
  uint uVar13;
  char *_Source;
  char *pcVar14;
  IMAGE_DOS_HEADER *pIVar15;
  double *pdVar16;
  char local_78 [31];
  char acStack_59 [33];
  
  pIVar15 = &IMAGE_DOS_HEADER_1e5dcc00000;
  cVar3 = *param_6;
  _Source = param_6;
  while (cVar3 != '\0') {
    if (cVar3 == '%') {
      if (_Source[1] != '%') break;
      _Source = _Source + 1;
    }
    pcVar7 = _Source + 1;
    _Source = _Source + 1;
    cVar3 = *pcVar7;
  }
  if (*_Source == '%') {
    pcVar7 = (char *)FUN_1e5dce12060(_Source);
    if (*pcVar7 != '\0') {
      pcVar12 = (char *)0x20;
      if (pcVar7 + (1 - (longlong)_Source) < (char *)0x20) {
        pcVar12 = pcVar7 + (1 - (longlong)_Source);
      }
      if (pcVar12 != (char *)0x0) {
        if ((char *)0x1 < pcVar12) {
          strncpy(acStack_59 + 1,_Source,(size_t)(pcVar12 + -1));
          pIVar15 = &IMAGE_DOS_HEADER_1e5dcc00000;
        }
        acStack_59[(longlong)pcVar12] = '\0';
      }
      _Source = acStack_59 + 1;
      if (acStack_59[1] == '\0') goto LAB_1e5dce1229f;
    }
  }
  else {
LAB_1e5dce1229f:
    _Source = *(char **)(pIVar15[0xcb55].e_program + (longlong)param_4 * 0x20 + 0x20);
  }
  FUN_1e5dce10150(local_78,0x20,param_4,param_5,_Source);
  for (pcVar7 = local_78; (cVar3 = *pcVar7, cVar3 == ' ' || (cVar3 == '\t')); pcVar7 = pcVar7 + 1) {
  }
  pcVar12 = pcVar7;
  pcVar14 = pcVar7;
  if (cVar3 != '\0') {
    do {
      pcVar14 = pcVar14 + 1;
    } while (*pcVar14 != '\0');
    do {
      pcVar12 = pcVar14;
      if (pcVar12 <= pcVar7) break;
      pcVar14 = pcVar12 + -1;
    } while ((pcVar12[-1] == ' ') || (pcVar12[-1] == '\t'));
  }
  if (pcVar7 != local_78) {
    FUN_1e5dd16b4d0(local_78,pcVar7,(longlong)pcVar12 - (longlong)pcVar7);
  }
  lVar4 = DAT_1e5dd3ea8c8;
  pcVar12[(longlong)(local_78 + -(longlong)pcVar7)] = '\0';
  if (param_4 - 8U < 2) {
    uVar13 = 0x20000;
  }
  else {
    if (*_Source != '\0') {
      lVar5 = -1;
      do {
        lVar8 = lVar5;
        lVar5 = lVar8 + 1;
      } while (_Source[lVar8 + 1] != '\0');
      if ((_Source[lVar8] + 0xa8U & 0xdf) == 0) {
        uVar13 = 2;
        goto LAB_1e5dce12379;
      }
    }
    uVar13 = 1;
  }
LAB_1e5dce12379:
  iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x5de8);
  if (iVar6 != param_2) {
    FUN_1e5dcdca250(0,0);
  }
  *(undefined8 *)(*(longlong *)(lVar4 + 0x4048) + 0x100) = *(undefined8 *)param_1;
  param_6._0_4_ = param_1[2] - *param_1;
  param_6._4_4_ = param_1[3] - param_1[1];
  uVar9 = FUN_1e5dce150e0(param_3,0,local_78,0x20,&param_6,uVar13 | 0x18000010,0,0);
  if (iVar6 != param_2) {
    *(undefined4 *)(lVar4 + 0x5de8) = *(undefined4 *)(lVar4 + 0x40a8);
  }
  if ((char)uVar9 == '\0') {
    return uVar9 & 0xffffffffffffff00;
  }
  _Size = *(size_t *)(&DAT_1e5dd25aad0 + (longlong)param_4 * 0x20);
  FUN_1e5dd16b4d0(&param_6,param_5,_Size);
  FUN_1e5dce10230(local_78,param_4,param_5,_Source);
  pdVar11 = param_7;
  pdVar16 = param_8;
  if (param_7 == (double *)0x0) {
    if (param_8 == (double *)0x0) goto switchD_1e5dce124bd_default;
  }
  else if ((param_8 != (double *)0x0) &&
          (pdVar10 = param_7, iVar6 = FUN_1e5dce10440(param_4,param_7,param_8), pdVar11 = pdVar10,
          0 < iVar6)) {
    pdVar11 = pdVar16;
    pdVar16 = pdVar10;
  }
  switch(param_4) {
  case 0:
    if ((pdVar11 == (double *)0x0) || (*(char *)pdVar11 <= *(char *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(char *)pdVar16 < *(char *)param_5)) {
        *(char *)param_5 = *(char *)pdVar16;
      }
    }
    else {
      *(char *)param_5 = *(char *)pdVar11;
    }
    break;
  case 1:
    if ((pdVar11 == (double *)0x0) || (*(byte *)pdVar11 <= *(byte *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(byte *)pdVar16 < *(byte *)param_5)) {
        *(byte *)param_5 = *(byte *)pdVar16;
      }
    }
    else {
      *(byte *)param_5 = *(byte *)pdVar11;
    }
    break;
  case 2:
    if ((pdVar11 == (double *)0x0) || (*(short *)pdVar11 <= *(short *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(short *)pdVar16 < *(short *)param_5)) {
        *(short *)param_5 = *(short *)pdVar16;
      }
    }
    else {
      *(short *)param_5 = *(short *)pdVar11;
    }
    break;
  case 3:
    if ((pdVar11 == (double *)0x0) || (*(ushort *)pdVar11 <= *(ushort *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(ushort *)pdVar16 < *(ushort *)param_5)) {
        *(ushort *)param_5 = *(ushort *)pdVar16;
      }
    }
    else {
      *(ushort *)param_5 = *(ushort *)pdVar11;
    }
    break;
  case 4:
    if ((pdVar11 == (double *)0x0) || ((int)*(float *)pdVar11 <= (int)*(float *)param_5)) {
      if ((pdVar16 != (double *)0x0) && ((int)*(float *)pdVar16 < (int)*(float *)param_5)) {
        *(float *)param_5 = *(float *)pdVar16;
      }
    }
    else {
      *(float *)param_5 = *(float *)pdVar11;
    }
    break;
  case 5:
    if ((pdVar11 == (double *)0x0) || ((uint)*(float *)pdVar11 <= (uint)*(float *)param_5)) {
      if ((pdVar16 != (double *)0x0) && ((uint)*(float *)pdVar16 < (uint)*(float *)param_5)) {
        *(float *)param_5 = *(float *)pdVar16;
      }
    }
    else {
      *(float *)param_5 = *(float *)pdVar11;
    }
    break;
  case 6:
    if ((pdVar11 == (double *)0x0) || ((longlong)*pdVar11 <= (longlong)*param_5)) {
      if ((pdVar16 != (double *)0x0) && ((longlong)*pdVar16 < (longlong)*param_5)) {
        *param_5 = *pdVar16;
      }
    }
    else {
      *param_5 = *pdVar11;
    }
    break;
  case 7:
    if ((pdVar11 == (double *)0x0) || ((ulonglong)*pdVar11 <= (ulonglong)*param_5)) {
      if ((pdVar16 != (double *)0x0) && ((ulonglong)*pdVar16 < (ulonglong)*param_5)) {
        *param_5 = *pdVar16;
      }
    }
    else {
      *param_5 = *pdVar11;
    }
    break;
  case 8:
    if ((pdVar11 == (double *)0x0) ||
       (fVar1 = *(float *)pdVar11, fVar1 < *(float *)param_5 || fVar1 == *(float *)param_5)) {
      if ((pdVar16 != (double *)0x0) && (*(float *)pdVar16 < *(float *)param_5)) {
        *(float *)param_5 = *(float *)pdVar16;
      }
    }
    else {
      *(float *)param_5 = fVar1;
    }
    break;
  case 9:
    if ((pdVar11 == (double *)0x0) || (dVar2 = *pdVar11, dVar2 < *param_5 || dVar2 == *param_5)) {
      if ((pdVar16 != (double *)0x0) && (*pdVar16 < *param_5)) {
        *param_5 = *pdVar16;
      }
    }
    else {
      *param_5 = dVar2;
    }
  }
switchD_1e5dce124bd_default:
  iVar6 = memcmp(&param_6,param_5,_Size);
  lVar4 = DAT_1e5dd3ea8c8;
  if ((iVar6 != 0) && (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == param_2) || (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)
       ) {
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar4 + 0x49c0) = *(uint *)(lVar4 + 0x49c0) | 4;
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar6) >> 8),iVar6 != 0);
}


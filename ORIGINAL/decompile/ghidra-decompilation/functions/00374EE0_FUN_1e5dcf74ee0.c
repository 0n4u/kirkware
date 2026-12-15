/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74ee0
 * RVA: 0x374EE0
 * Ghidra symbol: FUN_1e5dcf74ee0
 * Signature: undefined FUN_1e5dcf74ee0(void)
 */

ulonglong FUN_1e5dcf74ee0(longlong *param_1,byte *param_2)

{
  char *_Str2;
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  if (param_1 == (longlong *)0x0) {
    return 0x21;
  }
  if (param_2 == (byte *)0x0) {
    return 6;
  }
  if (0x2000d < *(int *)(param_2 + 0x14)) {
    return 4;
  }
  uVar5 = *(uint *)((longlong)param_1 + 0x14);
  uVar13 = 0;
  if (uVar5 != 0) {
    _Str2 = *(char **)(param_2 + 8);
    uVar9 = uVar13;
    do {
      plVar12 = (longlong *)param_1[uVar9 + 3];
      lVar7 = *plVar12;
      iVar4 = strcmp(*(char **)(lVar7 + 8),_Str2);
      if (iVar4 == 0) {
        if (*(int *)(param_2 + 0x10) <= *(int *)(lVar7 + 0x10)) {
          return 5;
        }
        if (plVar12 != (longlong *)0x0) {
          plVar6 = param_1 + 3;
          plVar8 = plVar6 + uVar5;
          if (plVar6 < plVar8) goto LAB_1e5dcf74fb7;
        }
        break;
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
    } while (uVar10 < uVar5);
  }
LAB_1e5dcf74ff8:
  lVar7 = *param_1;
  if (0x1f < *(uint *)((longlong)param_1 + 0x14)) {
    return 0x30;
  }
  iVar4 = *(int *)(param_2 + 4);
  plVar12 = (longlong *)0x0;
  if (iVar4 < 1) {
    uVar5 = 0;
    if (iVar4 < 0) {
      return 6;
    }
  }
  else {
    plVar12 = (longlong *)(**(code **)(lVar7 + 8))(lVar7,iVar4);
    uVar5 = 0x40;
    if (plVar12 != (longlong *)0x0) {
      uVar5 = 0;
    }
  }
  if (uVar5 != 0) {
    return (ulonglong)uVar5;
  }
  if ((plVar12 != (longlong *)0x0) && (0 < iVar4)) {
    FUN_1e5dd16b110(plVar12,0,(longlong)iVar4);
  }
  plVar12[1] = (longlong)param_1;
  plVar12[2] = lVar7;
  *plVar12 = (longlong)param_2;
  uVar9 = 0;
  if ((*param_2 & 2) == 0) {
LAB_1e5dcf7517d:
    if ((*(byte *)*plVar12 & 4) != 0) {
      param_1[0x26] = (longlong)plVar12;
    }
    if ((*(byte *)*plVar12 & 1) != 0) {
      plVar12[3] = *plVar12;
    }
    if (*(code **)(param_2 + 0x20) != (code *)0x0) {
      uVar5 = (**(code **)(param_2 + 0x20))(plVar12);
      uVar9 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_1e5dcf751ac;
    }
    param_1[(ulonglong)*(uint *)((longlong)param_1 + 0x14) + 3] = (longlong)plVar12;
    *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
  }
  else {
    lVar1 = *param_1;
    plVar6 = (longlong *)(**(code **)(lVar1 + 8))(lVar1,0x18);
    if (plVar6 == (longlong *)0x0) {
      uVar9 = 0x40;
    }
    else {
      lVar2 = *plVar12;
      plVar12[3] = lVar2;
      *(undefined4 *)(plVar12 + 4) = *(undefined4 *)(lVar2 + 0x38);
      uVar9 = uVar13;
      if ((*(longlong *)(lVar2 + 0x60) == 0) ||
         (pcVar3 = *(code **)(*(longlong *)(lVar2 + 0x60) + 8), uVar9 = 0, pcVar3 == (code *)0x0)) {
LAB_1e5dcf750ee:
        if (*(int *)(lVar2 + 0x38) == 0x53564720) {
          plVar12[0xe] = *(longlong *)(lVar2 + 0x40);
        }
        plVar8 = param_1 + 0x23;
        plVar6[2] = (longlong)plVar12;
        if (plVar8 != (longlong *)0x0) {
          lVar2 = param_1[0x24];
          plVar6[1] = 0;
          *plVar6 = lVar2;
          if (lVar2 == 0) {
            *plVar8 = (longlong)plVar6;
          }
          else {
            *(longlong **)(lVar2 + 8) = plVar6;
          }
          param_1[0x24] = (longlong)plVar6;
        }
        lVar2 = *plVar8;
        while ((uVar14 = uVar13, lVar2 != 0 &&
               (uVar14 = *(ulonglong *)(lVar2 + 0x10), *(int *)(uVar14 + 0x20) != 0x6f75746c))) {
          lVar2 = *(longlong *)(lVar2 + 8);
        }
        param_1[0x25] = uVar14;
        if ((int)uVar9 == 0) goto LAB_1e5dcf7517d;
        if (plVar6 != (longlong *)0x0) goto LAB_1e5dcf7516b;
      }
      else {
        uVar5 = (*pcVar3)(lVar1,plVar12 + 0xc);
        uVar9 = (ulonglong)uVar5;
        if (uVar5 == 0) {
          plVar12[0xd] = *(longlong *)(*(longlong *)(lVar2 + 0x60) + 0x20);
          plVar12[0xe] = *(longlong *)(lVar2 + 0x40);
          goto LAB_1e5dcf750ee;
        }
LAB_1e5dcf7516b:
        (**(code **)(lVar1 + 0x10))(lVar1,plVar6);
      }
      if ((int)uVar9 == 0) goto LAB_1e5dcf7517d;
    }
LAB_1e5dcf751ac:
    if (((((*(byte *)*plVar12 & 2) != 0) && (lVar1 = plVar12[3], lVar1 != 0)) &&
        (*(int *)(lVar1 + 0x38) == 0x6f75746c)) && (plVar12[0xc] != 0)) {
      (**(code **)(*(longlong *)(lVar1 + 0x60) + 0x28))();
    }
    (**(code **)(lVar7 + 0x10))(lVar7,plVar12);
  }
  return uVar9;
LAB_1e5dcf74fb7:
  if ((longlong *)*plVar6 != plVar12) goto code_r0x01e5dcf74fbc;
  plVar8 = plVar8 + -1;
  *(uint *)((longlong)param_1 + 0x14) = uVar5 - 1;
  if (plVar6 < plVar8) {
    plVar11 = plVar6;
    for (lVar7 = ((ulonglong)((longlong)plVar8 + (-1 - (longlong)plVar6)) >> 3) + 1;
        plVar6 = plVar6 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
      *plVar11 = *plVar6;
      plVar11 = plVar11 + 1;
    }
  }
  *plVar8 = 0;
  FUN_1e5dcf74cf0(plVar12);
  goto LAB_1e5dcf74ff8;
code_r0x01e5dcf74fbc:
  plVar6 = plVar6 + 1;
  if (plVar8 <= plVar6) goto LAB_1e5dcf74ff8;
  goto LAB_1e5dcf74fb7;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1f680
 * RVA: 0x1F680
 * Ghidra symbol: FUN_1e5dcc1f680
 * Signature: undefined FUN_1e5dcc1f680(void)
 */

undefined8 *
FUN_1e5dcc1f680(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3,ulonglong param_4,
               int param_5)

{
  char cVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  int iVar8;
  ulonglong *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *local_358;
  undefined4 uStack_350;
  undefined1 local_348 [773];
  undefined1 local_43 [27];
  
  if (param_4 == 0) {
    if (param_2 == param_3) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    *param_2 = 0x30;
    *param_1 = param_2 + 1;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (param_5 < 0) {
    param_5 = 6;
LAB_1e5dcc1f71c:
    puVar13 = (ulonglong *)
              (&DAT_1e5dd1f0a40 + (longlong)(((param_5 + 10) * (param_5 + -1)) / 2) * 8);
    iVar4 = param_5;
  }
  else {
    if (param_5 == 0) {
      param_5 = 1;
      goto LAB_1e5dcc1f71c;
    }
    if ((param_5 < 1000000) && (param_5 < 0x10)) goto LAB_1e5dcc1f71c;
    iVar4 = 1000000;
    if (param_5 < 1000000) {
      iVar4 = param_5;
    }
    puVar13 = (ulonglong *)&DAT_1e5dd1f1060;
    param_5 = iVar4;
    if (0x135 < iVar4) {
      param_5 = 0x135;
    }
  }
  puVar9 = puVar13;
  if (iVar4 < 0x9c) {
    for (; (puVar9 != puVar13 + (longlong)param_5 + 5 && (*puVar9 < param_4)); puVar9 = puVar9 + 1)
    {
    }
  }
  else {
    uVar12 = (longlong)(puVar13 + (longlong)param_5 + 5) - (longlong)puVar13 >> 3;
    while (uVar3 = uVar12, 0 < (longlong)uVar3) {
      uVar12 = uVar3 >> 1;
      if (puVar9[uVar12] < param_4) {
        puVar9 = puVar9 + uVar12 + 1;
        uVar12 = uVar3 + (-1 - uVar12);
      }
    }
  }
  iVar8 = (int)((longlong)puVar9 - (longlong)puVar13 >> 3) + -5;
  if ((iVar8 < iVar4) && (-5 < iVar8)) {
    bVar2 = true;
    iVar15 = (iVar4 - iVar8) + -1;
    if (0x42 < iVar15) {
      iVar15 = 0x42;
    }
    if (iVar15 < 0) {
      iVar5 = 6;
    }
    else {
      iVar5 = iVar15;
      if (999999999 < iVar15) {
        puVar7 = local_43;
        puVar11 = (undefined1 *)0x0;
        puVar14 = (undefined1 *)0x0;
        goto LAB_1e5dcc1f8df;
      }
    }
    plVar6 = (longlong *)FUN_1e5dcc205d0(&local_358,local_348,local_43,iVar4 - iVar8,iVar5);
    puVar11 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)*plVar6;
    puVar14 = (undefined1 *)0x0;
  }
  else {
    bVar2 = false;
    iVar15 = iVar4 + -1;
    if (0x2fe < iVar4 + -1) {
      iVar15 = 0x2fe;
    }
    if (iVar15 < 0) {
      iVar8 = 6;
LAB_1e5dcc1f883:
      FUN_1e5dcc17890(&local_358,local_348,local_43,iVar4,iVar8);
    }
    else {
      iVar8 = iVar15;
      if (iVar15 < 1000000000) goto LAB_1e5dcc1f883;
      local_358 = local_43;
      uStack_350 = 0x84;
    }
    puVar11 = local_358;
    puVar7 = (undefined1 *)thunk_FUN_1e5dd09e670(local_348,local_358,0x65);
    puVar14 = puVar7;
  }
LAB_1e5dcc1f8df:
  if (0 < iVar15) {
    cVar1 = puVar7[-1];
    while (cVar1 == '0') {
      cVar1 = puVar7[-2];
      puVar7 = puVar7 + -1;
    }
    if (puVar7[-1] == '.') {
      puVar7 = puVar7 + -1;
    }
  }
  lVar10 = (longlong)puVar7 - (longlong)local_348;
  if ((longlong)param_3 - (longlong)param_2 < lVar10) {
LAB_1e5dcc1f91a:
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    FUN_1e5dd16b4d0(param_2,local_348,lVar10);
    param_2 = param_2 + lVar10;
    if (!bVar2) {
      lVar10 = (longlong)puVar11 - (longlong)puVar14;
      if ((longlong)param_3 - (longlong)param_2 < lVar10) goto LAB_1e5dcc1f91a;
      FUN_1e5dd16b4d0(param_2,puVar14,lVar10);
      param_2 = param_2 + lVar10;
    }
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 1) = 0;
  }
  return param_1;
}


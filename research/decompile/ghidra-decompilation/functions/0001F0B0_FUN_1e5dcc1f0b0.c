/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1f0b0
 * RVA: 0x1F0B0
 * Ghidra symbol: FUN_1e5dcc1f0b0
 * Signature: undefined FUN_1e5dcc1f0b0(void)
 */

undefined8 *
FUN_1e5dcc1f0b0(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3,float param_4,
               uint param_5)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  longlong *plVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  float *pfVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *local_c8;
  undefined4 uStack_c0;
  undefined1 local_b8 [117];
  undefined1 local_43 [27];
  
  if (param_4 == 0.0) {
    if (param_2 != param_3) {
      *param_2 = 0x30;
      *param_1 = param_2 + 1;
      *(undefined4 *)(param_1 + 1) = 0;
      return param_1;
    }
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
    return param_1;
  }
  if ((int)param_5 < 0) {
    param_5 = 6;
LAB_1e5dcc1f1ed:
    pfVar10 = (float *)(&DAT_1e5dd1f1a30 + (longlong)((int)((param_5 + 10) * (param_5 - 1)) / 2) * 4
                       );
    uVar9 = (ulonglong)(int)param_5;
  }
  else {
    if (param_5 == 0) {
      param_5 = 1;
      goto LAB_1e5dcc1f1ed;
    }
    if ((int)param_5 < 1000000) {
      if ((int)param_5 < 8) goto LAB_1e5dcc1f1ed;
    }
    else {
      param_5 = 1000000;
    }
    pfVar10 = (float *)&DAT_1e5dd1f1b30;
    uVar3 = param_5;
    if (0x27 < param_5) {
      uVar3 = 0x27;
    }
    uVar9 = (ulonglong)uVar3;
  }
  for (pfVar6 = pfVar10; (pfVar6 != pfVar10 + uVar9 + 5 && ((uint)*pfVar6 < (uint)param_4));
      pfVar6 = pfVar6 + 1) {
  }
  iVar4 = (int)((longlong)pfVar6 - (longlong)pfVar10 >> 2) + -5;
  if ((iVar4 < (int)param_5) && (-5 < iVar4)) {
    bVar2 = true;
    iVar4 = (param_5 - iVar4) + -1;
    if (0x25 < iVar4) {
      iVar4 = 0x25;
    }
    if (iVar4 < 0) {
      iVar5 = 6;
    }
    else {
      iVar5 = iVar4;
      if (999999999 < iVar4) {
        puVar8 = local_43;
        puVar13 = (undefined1 *)0x0;
        puVar12 = (undefined1 *)0x0;
        goto LAB_1e5dcc1f2e7;
      }
    }
    plVar7 = (longlong *)FUN_1e5dcc205d0(&local_c8,local_b8,local_43,SUB84((double)param_4,0),iVar5)
    ;
    puVar13 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)*plVar7;
    puVar12 = (undefined1 *)0x0;
  }
  else {
    bVar2 = false;
    iVar4 = param_5 - 1;
    if (0x6f < (int)(param_5 - 1)) {
      iVar4 = 0x6f;
    }
    if (iVar4 < 0) {
      iVar5 = 6;
LAB_1e5dcc1f287:
      FUN_1e5dcc17890(&local_c8,local_b8,local_43,SUB84((double)param_4,0),iVar5);
    }
    else {
      iVar5 = iVar4;
      if (iVar4 < 1000000000) goto LAB_1e5dcc1f287;
      local_c8 = local_43;
      uStack_c0 = 0x84;
    }
    puVar13 = local_c8;
    puVar8 = (undefined1 *)thunk_FUN_1e5dd09e670(local_b8,local_c8,0x65);
    puVar12 = puVar8;
  }
LAB_1e5dcc1f2e7:
  if (0 < iVar4) {
    cVar1 = puVar8[-1];
    while (cVar1 == '0') {
      cVar1 = puVar8[-2];
      puVar8 = puVar8 + -1;
    }
    if (puVar8[-1] == '.') {
      puVar8 = puVar8 + -1;
    }
  }
  lVar11 = (longlong)puVar8 - (longlong)local_b8;
  if ((longlong)param_3 - (longlong)param_2 < lVar11) {
LAB_1e5dcc1f328:
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    FUN_1e5dd16b4d0(param_2,local_b8,lVar11);
    param_2 = param_2 + lVar11;
    if (!bVar2) {
      lVar11 = (longlong)puVar13 - (longlong)puVar12;
      if ((longlong)param_3 - (longlong)param_2 < lVar11) goto LAB_1e5dcc1f328;
      FUN_1e5dd16b4d0(param_2,puVar12,lVar11);
      param_2 = param_2 + lVar11;
    }
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 1) = 0;
  }
  return param_1;
}


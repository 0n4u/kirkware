/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58a90
 * RVA: 0x258A90
 * Ghidra symbol: FUN_1e5dce58a90
 * Signature: undefined FUN_1e5dce58a90(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce58a90(undefined8 param_1,int param_2,int param_3)

{
  char cVar1;
  longlong *plVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined8 local_res8;
  longlong *local_d8;
  longlong local_d0;
  longlong *local_c8;
  uint uStack_c0;
  undefined4 local_a8 [2];
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  longlong **local_68;
  undefined8 *local_60;
  int local_58;
  undefined1 local_50 [40];
  
  local_d8 = (longlong *)0x0;
  local_d0 = 0;
  local_res8 = param_1;
  local_d8 = (longlong *)FUN_1e5dd09bee4(0x48);
  *local_d8 = (longlong)local_d8;
  local_d8[1] = (longlong)local_d8;
  local_d8[2] = (longlong)local_d8;
  *(undefined2 *)(local_d8 + 3) = 0x101;
  plVar19 = (longlong *)*DAT_1e5dd76a210;
  cVar1 = *(char *)((longlong)plVar19 + 0x19);
  plVar2 = DAT_1e5dd76a210;
  while (DAT_1e5dd76a210 = plVar2, cVar1 == '\0') {
    iVar15 = (int)plVar19[4];
    local_58 = iVar15 + -1;
    if (iVar15 < param_2) {
      local_58 = iVar15;
    }
    FUN_1e5dcc0f400(local_50,plVar19 + 5);
    iVar15 = local_58;
    plVar2 = local_d8;
    if ((local_58 < param_2) || (param_3 < local_58)) {
      plVar16 = (longlong *)local_d8[1];
      cVar1 = *(char *)((longlong)plVar16 + 0x19);
      local_c8 = plVar16;
      plVar5 = local_d8;
      uStack_c0 = 0;
      while (plVar4 = plVar16, cVar1 == '\0') {
        bVar3 = local_58 <= (int)plVar4[4];
        plVar16 = plVar4;
        plVar21 = plVar4;
        if (!bVar3) {
          plVar16 = plVar4 + 2;
          plVar21 = plVar5;
        }
        uStack_c0 = (uint)bVar3;
        cVar1 = *(char *)(*plVar16 + 0x19);
        plVar16 = (longlong *)*plVar16;
        local_c8 = plVar4;
        plVar5 = plVar21;
      }
      if ((*(char *)((longlong)plVar5 + 0x19) != '\0') || (local_58 < (int)plVar5[4])) {
        if (local_d0 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc2d740();
        }
        local_68 = &local_d8;
        local_60 = (undefined8 *)0x0;
        puVar17 = (undefined8 *)FUN_1e5dd09bee4(0x48);
        *(int *)(puVar17 + 4) = iVar15;
        local_60 = puVar17;
        FUN_1e5dcc0f400(puVar17 + 5,local_50);
        *puVar17 = plVar2;
        puVar17[1] = plVar2;
        puVar17[2] = plVar2;
        *(undefined2 *)(puVar17 + 3) = 0;
        local_60 = (undefined8 *)0x0;
        FUN_1e5dcc2e560(&local_d8,&local_c8,puVar17);
      }
    }
    FUN_1e5dcc10ce0(local_50);
    plVar2 = (longlong *)plVar19[2];
    if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      plVar19 = plVar2;
      plVar2 = (longlong *)*plVar2;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x19);
        plVar19 = plVar2;
        plVar2 = (longlong *)*plVar2;
      }
    }
    else {
      cVar1 = *(char *)(plVar19[1] + 0x19);
      plVar16 = (longlong *)plVar19[1];
      plVar2 = plVar19;
      while ((plVar19 = plVar16, cVar1 == '\0' && (plVar2 == (longlong *)plVar19[2]))) {
        cVar1 = *(char *)(plVar19[1] + 0x19);
        plVar16 = (longlong *)plVar19[1];
        plVar2 = plVar19;
      }
    }
    plVar2 = DAT_1e5dd76a210;
    cVar1 = *(char *)((longlong)plVar19 + 0x19);
  }
  FUN_1e5dcc633e0(&DAT_1e5dd76a210,&DAT_1e5dd76a210,plVar2[1]);
  plVar2[1] = (longlong)plVar2;
  *plVar2 = (longlong)plVar2;
  plVar2[2] = (longlong)plVar2;
  plVar19 = DAT_1e5dd76a210;
  DAT_1e5dd76a210 = local_d8;
  local_d8 = plVar19;
  _DAT_1e5dd76a218 = local_d0;
  local_d0 = 0;
  FUN_1e5dcc0efc0(local_a8);
  puVar8 = DAT_1e5dd76a1d8;
  puVar17 = (undefined8 *)*DAT_1e5dd76a1d8;
  do {
    if (puVar17 == puVar8) {
      FUN_1e5dccd5470(&DAT_1e5dd76a1d0);
      uVar14 = DAT_1e5dd76a208;
      uVar13 = DAT_1e5dd76a200;
      uVar12 = DAT_1e5dd76a1f8;
      uVar11 = DAT_1e5dd76a1f0;
      uVar10 = DAT_1e5dd76a1e8;
      uVar9 = DAT_1e5dd76a1e0;
      puVar17 = DAT_1e5dd76a1d8;
      _DAT_1e5dd76a1d0 = local_a8[0];
      DAT_1e5dd76a1d8 = local_a0;
      local_a0 = puVar17;
      DAT_1e5dd76a1e0 = local_98;
      local_98 = uVar9;
      DAT_1e5dd76a1e8 = local_90;
      local_90 = uVar10;
      DAT_1e5dd76a1f0 = local_88;
      local_88 = uVar11;
      DAT_1e5dd76a1f8 = local_80;
      local_80 = uVar12;
      DAT_1e5dd76a200 = local_78;
      local_78 = uVar13;
      DAT_1e5dd76a208 = local_70;
      local_70 = uVar14;
      lVar20 = DAT_1e5dd769e88 + (longlong)param_3 * 0x18;
      lVar18 = DAT_1e5dd769e90;
      if (DAT_1e5dd769e88 + (longlong)param_2 * 0x18 != lVar20) {
        lVar18 = FUN_1e5dce66e40(lVar20,DAT_1e5dd769e90);
        lVar7 = DAT_1e5dd769e90;
        for (lVar20 = lVar18; lVar20 != lVar7; lVar20 = lVar20 + 0x18) {
          FUN_1e5dcc3df40(lVar20);
        }
      }
      DAT_1e5dd769e90 = lVar18;
      DAT_1e5dd769edd = 1;
      FUN_1e5dcc0e9c0(&local_90);
      FUN_1e5dcc0ec70(&local_a0);
      cVar1 = *(char *)(local_d8[1] + 0x19);
      plVar19 = (longlong *)local_d8[1];
      while (cVar1 == '\0') {
        FUN_1e5dcc633e0(&local_d8,&local_d8,plVar19[2]);
        plVar2 = (longlong *)*plVar19;
        FUN_1e5dcc10ce0(plVar19 + 5);
        thunk_FUN_1e5dcd2e250(plVar19,0x48);
        plVar19 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      thunk_FUN_1e5dcd2e250(local_d8,0x48);
      return;
    }
    iVar15 = *(int *)(puVar17 + 2);
    if (iVar15 < param_2) {
LAB_1e5dce58cdf:
      uVar6 = (ulonglong)local_res8 >> 0x20;
      local_res8 = CONCAT44((int)uVar6,iVar15);
      FUN_1e5dcdae840(local_a8,&local_c8,&local_res8);
    }
    else if (param_3 < iVar15) {
      iVar15 = iVar15 + -1;
      goto LAB_1e5dce58cdf;
    }
    puVar17 = (undefined8 *)*puVar17;
  } while( true );
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce58e90
 * RVA: 0x258E90
 * Ghidra symbol: FUN_1e5dce58e90
 * Signature: undefined FUN_1e5dce58e90(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce58e90(undefined8 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  bool bVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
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
  longlong *plVar18;
  longlong *plVar19;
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
  plVar18 = (longlong *)*DAT_1e5dd76a210;
  cVar1 = *(char *)((longlong)plVar18 + 0x19);
  plVar3 = DAT_1e5dd76a210;
  do {
    DAT_1e5dd76a210 = plVar3;
    if (cVar1 != '\0') {
      FUN_1e5dcc633e0(&DAT_1e5dd76a210,&DAT_1e5dd76a210,plVar3[1]);
      plVar3[1] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      plVar3[2] = (longlong)plVar3;
      plVar18 = DAT_1e5dd76a210;
      DAT_1e5dd76a210 = local_d8;
      local_d8 = plVar18;
      _DAT_1e5dd76a218 = local_d0;
      local_d0 = 0;
      FUN_1e5dcc0efc0(local_a8);
      puVar8 = DAT_1e5dd76a1d8;
      for (puVar17 = (undefined8 *)*DAT_1e5dd76a1d8; puVar17 != puVar8;
          puVar17 = (undefined8 *)*puVar17) {
        iVar2 = *(int *)(puVar17 + 2);
        if (iVar2 != param_2) {
          iVar15 = iVar2 + -1;
          if (iVar2 < param_2) {
            iVar15 = iVar2;
          }
          uVar7 = (ulonglong)local_res8 >> 0x20;
          local_res8 = CONCAT44((int)uVar7,iVar15);
          FUN_1e5dcdae840(local_a8,&local_c8,&local_res8);
        }
      }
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
      FUN_1e5dce66e40(DAT_1e5dd769e88 + (longlong)param_2 * 0x18 + 0x18,DAT_1e5dd769e90);
      FUN_1e5dcc3df40(DAT_1e5dd769e90 + -0x18);
      DAT_1e5dd769e90 = DAT_1e5dd769e90 + -0x18;
      DAT_1e5dd769edd = 1;
      FUN_1e5dcc0e9c0(&local_90);
      FUN_1e5dcc0ec70(&local_a0);
      cVar1 = *(char *)(local_d8[1] + 0x19);
      plVar18 = (longlong *)local_d8[1];
      while (cVar1 == '\0') {
        FUN_1e5dcc633e0(&local_d8,&local_d8,plVar18[2]);
        plVar3 = (longlong *)*plVar18;
        FUN_1e5dcc10ce0(plVar18 + 5);
        thunk_FUN_1e5dcd2e250(plVar18,0x48);
        plVar18 = plVar3;
        cVar1 = *(char *)((longlong)plVar3 + 0x19);
      }
      thunk_FUN_1e5dcd2e250(local_d8,0x48);
      return;
    }
    iVar2 = (int)plVar18[4];
    local_58 = iVar2 + -1;
    if (iVar2 <= param_2) {
      local_58 = iVar2;
    }
    FUN_1e5dcc0f400(local_50,plVar18 + 5);
    iVar2 = local_58;
    plVar3 = local_d8;
    if (local_58 + -1 != param_2) {
      plVar16 = (longlong *)local_d8[1];
      cVar1 = *(char *)((longlong)plVar16 + 0x19);
      local_c8 = plVar16;
      plVar6 = local_d8;
      uStack_c0 = 0;
      while (plVar5 = plVar16, cVar1 == '\0') {
        bVar4 = local_58 <= (int)plVar5[4];
        plVar16 = plVar5;
        plVar19 = plVar5;
        if (!bVar4) {
          plVar16 = plVar5 + 2;
          plVar19 = plVar6;
        }
        uStack_c0 = (uint)bVar4;
        cVar1 = *(char *)(*plVar16 + 0x19);
        plVar16 = (longlong *)*plVar16;
        local_c8 = plVar5;
        plVar6 = plVar19;
      }
      if ((*(char *)((longlong)plVar6 + 0x19) != '\0') || (local_58 < (int)plVar6[4])) {
        if (local_d0 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc2d740();
        }
        local_68 = &local_d8;
        local_60 = (undefined8 *)0x0;
        puVar17 = (undefined8 *)FUN_1e5dd09bee4(0x48);
        *(int *)(puVar17 + 4) = iVar2;
        local_60 = puVar17;
        FUN_1e5dcc0f400(puVar17 + 5,local_50);
        *puVar17 = plVar3;
        puVar17[1] = plVar3;
        puVar17[2] = plVar3;
        *(undefined2 *)(puVar17 + 3) = 0;
        local_60 = (undefined8 *)0x0;
        FUN_1e5dcc2e560(&local_d8,&local_c8,puVar17);
      }
    }
    FUN_1e5dcc10ce0(local_50);
    plVar3 = (longlong *)plVar18[2];
    if (*(char *)((longlong)plVar3 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar3 + 0x19);
      plVar18 = plVar3;
      plVar3 = (longlong *)*plVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar3 + 0x19);
        plVar18 = plVar3;
        plVar3 = (longlong *)*plVar3;
      }
    }
    else {
      cVar1 = *(char *)(plVar18[1] + 0x19);
      plVar16 = (longlong *)plVar18[1];
      plVar3 = plVar18;
      while ((plVar18 = plVar16, cVar1 == '\0' && (plVar3 == (longlong *)plVar18[2]))) {
        cVar1 = *(char *)(plVar18[1] + 0x19);
        plVar16 = (longlong *)plVar18[1];
        plVar3 = plVar18;
      }
    }
    cVar1 = *(char *)((longlong)plVar18 + 0x19);
    plVar3 = DAT_1e5dd76a210;
  } while( true );
}


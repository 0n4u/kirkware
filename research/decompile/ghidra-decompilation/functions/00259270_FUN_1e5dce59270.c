/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce59270
 * RVA: 0x259270
 * Ghidra symbol: FUN_1e5dce59270
 * Signature: undefined FUN_1e5dce59270(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dce59270(undefined8 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined8 local_res8;
  int local_res10 [2];
  longlong *local_e8;
  longlong local_e0;
  longlong *local_d8;
  uint uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  undefined4 local_b8 [2];
  longlong *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  int local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  longlong **local_50;
  undefined8 local_48;
  
  local_d8 = (longlong *)0x0;
  uStack_d0 = 0;
  uStack_cc = 0;
  local_c8 = 0;
  local_res8 = param_1;
  FUN_1e5dce66f40(&DAT_1e5dd769e88,&local_res8);
  if (local_d8 != (longlong *)0x0) {
    if ((0xfff < (ulonglong)((local_c8 - (longlong)local_d8 >> 2) * 4)) &&
       (0x1f < (ulonglong)((longlong)local_d8 + (-8 - local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = (longlong *)0x0;
  local_e0 = 0;
  local_e8 = (longlong *)FUN_1e5dd09bee4(0x48);
  *local_e8 = (longlong)local_e8;
  local_e8[1] = (longlong)local_e8;
  local_e8[2] = (longlong)local_e8;
  *(undefined2 *)(local_e8 + 3) = 0x101;
  plVar15 = (longlong *)*DAT_1e5dd76a210;
  cVar1 = *(char *)((longlong)plVar15 + 0x19);
  plVar13 = DAT_1e5dd76a210;
  do {
    DAT_1e5dd76a210 = plVar13;
    if (cVar1 != '\0') {
      FUN_1e5dcc633e0(&DAT_1e5dd76a210,&DAT_1e5dd76a210,plVar13[1]);
      plVar13[1] = (longlong)plVar13;
      *plVar13 = (longlong)plVar13;
      plVar13[2] = (longlong)plVar13;
      plVar15 = DAT_1e5dd76a210;
      DAT_1e5dd76a210 = local_e8;
      local_e8 = plVar15;
      _DAT_1e5dd76a218 = local_e0;
      local_e0 = 0;
      FUN_1e5dcc0efc0(local_b8);
      plVar13 = DAT_1e5dd76a1d8;
      for (plVar15 = (longlong *)*DAT_1e5dd76a1d8; plVar15 != plVar13;
          plVar15 = (longlong *)*plVar15) {
        iVar2 = (int)plVar15[2];
        local_res10[0] = iVar2 + 1;
        if (iVar2 < param_2) {
          local_res10[0] = iVar2;
        }
        FUN_1e5dcdae840(local_b8,&local_d8,local_res10);
      }
      FUN_1e5dccd5470(&DAT_1e5dd76a1d0);
      uVar10 = DAT_1e5dd76a208;
      uVar9 = DAT_1e5dd76a200;
      uVar8 = DAT_1e5dd76a1f8;
      uVar7 = DAT_1e5dd76a1f0;
      uVar6 = DAT_1e5dd76a1e8;
      uVar5 = DAT_1e5dd76a1e0;
      plVar15 = DAT_1e5dd76a1d8;
      _DAT_1e5dd76a1d0 = local_b8[0];
      DAT_1e5dd76a1d8 = local_b0;
      local_b0 = plVar15;
      DAT_1e5dd76a1e0 = local_a8;
      local_a8 = uVar5;
      DAT_1e5dd76a1e8 = local_a0;
      local_a0 = uVar6;
      DAT_1e5dd76a1f0 = local_98;
      local_98 = uVar7;
      DAT_1e5dd76a1f8 = local_90;
      local_90 = uVar8;
      DAT_1e5dd76a200 = local_88;
      local_88 = uVar9;
      DAT_1e5dd76a208 = local_80;
      local_80 = uVar10;
      FUN_1e5dcc0e9c0(&local_a0);
      FUN_1e5dcc0ec70(&local_b0);
      cVar1 = *(char *)(local_e8[1] + 0x19);
      plVar15 = (longlong *)local_e8[1];
      while (cVar1 == '\0') {
        FUN_1e5dcc633e0(&local_e8,&local_e8,plVar15[2]);
        plVar13 = (longlong *)*plVar15;
        FUN_1e5dcc10ce0(plVar15 + 5);
        thunk_FUN_1e5dcd2e250(plVar15,0x48);
        plVar15 = plVar13;
        cVar1 = *(char *)((longlong)plVar13 + 0x19);
      }
      thunk_FUN_1e5dcd2e250(local_e8,0x48);
      return local_res8;
    }
    iVar2 = (int)plVar15[4];
    local_78 = iVar2 + 1;
    if (iVar2 < param_2) {
      local_78 = iVar2;
    }
    FUN_1e5dcc0f400(&local_70,plVar15 + 5);
    iVar2 = local_78;
    plVar11 = local_e8;
    plVar13 = (longlong *)local_e8[1];
    cVar1 = *(char *)((longlong)plVar13 + 0x19);
    local_d8 = plVar13;
    plVar12 = local_e8;
    uStack_d0 = 0;
    while (plVar4 = plVar13, cVar1 == '\0') {
      bVar3 = local_78 <= (int)plVar4[4];
      plVar13 = plVar4;
      plVar16 = plVar4;
      if (!bVar3) {
        plVar13 = plVar4 + 2;
        plVar16 = plVar12;
      }
      uStack_d0 = (uint)bVar3;
      cVar1 = *(char *)(*plVar13 + 0x19);
      plVar13 = (longlong *)*plVar13;
      local_d8 = plVar4;
      plVar12 = plVar16;
    }
    if ((*(char *)((longlong)plVar12 + 0x19) != '\0') || (local_78 < (int)plVar12[4])) {
      if (local_e0 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      local_50 = &local_e8;
      local_48 = 0;
      puVar14 = (undefined8 *)FUN_1e5dd09bee4(0x48);
      *(int *)(puVar14 + 4) = iVar2;
      puVar14[5] = CONCAT71(uStack_6f,local_70);
      puVar14[6] = uStack_68;
      *(undefined4 *)(puVar14 + 7) = (undefined4)local_60;
      *(undefined4 *)((longlong)puVar14 + 0x3c) = local_60._4_4_;
      *(undefined4 *)(puVar14 + 8) = (undefined4)uStack_58;
      *(undefined4 *)((longlong)puVar14 + 0x44) = uStack_58._4_4_;
      local_60 = 0;
      uStack_58 = 0xf;
      local_70 = 0;
      *puVar14 = plVar11;
      puVar14[1] = plVar11;
      puVar14[2] = plVar11;
      *(undefined2 *)(puVar14 + 3) = 0;
      local_48 = 0;
      FUN_1e5dcc2e560(&local_e8,&local_d8,puVar14);
    }
    FUN_1e5dcc10ce0(&local_70);
    plVar13 = (longlong *)plVar15[2];
    if (*(char *)((longlong)plVar13 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar13 + 0x19);
      plVar15 = plVar13;
      plVar13 = (longlong *)*plVar13;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar13 + 0x19);
        plVar15 = plVar13;
        plVar13 = (longlong *)*plVar13;
      }
    }
    else {
      cVar1 = *(char *)(plVar15[1] + 0x19);
      plVar12 = (longlong *)plVar15[1];
      plVar13 = plVar15;
      while ((plVar15 = plVar12, cVar1 == '\0' && (plVar13 == (longlong *)plVar15[2]))) {
        cVar1 = *(char *)(plVar15[1] + 0x19);
        plVar12 = (longlong *)plVar15[1];
        plVar13 = plVar15;
      }
    }
    cVar1 = *(char *)((longlong)plVar15 + 0x19);
    plVar13 = DAT_1e5dd76a210;
  } while( true );
}


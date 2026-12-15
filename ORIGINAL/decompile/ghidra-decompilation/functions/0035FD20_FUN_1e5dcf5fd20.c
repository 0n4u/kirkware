/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5fd20
 * RVA: 0x35FD20
 * Ghidra symbol: FUN_1e5dcf5fd20
 * Signature: undefined FUN_1e5dcf5fd20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf5fd20(longlong param_1)

{
  undefined2 *puVar1;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  char cVar6;
  ulonglong uVar7;
  undefined8 ***pppuVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  char ****ppppcVar17;
  ulonglong *puVar18;
  uint uVar19;
  char ****ppppcVar20;
  undefined8 uVar21;
  undefined1 auStack_d8 [32];
  ulonglong local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined1 local_98;
  uint local_94;
  longlong local_90;
  longlong *local_88;
  longlong local_80;
  undefined8 ***local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  char ***local_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  uVar19 = 0;
  local_94 = 0;
  lVar14 = 0;
  local_90 = 0;
  plVar12 = (longlong *)**(longlong **)(param_1 + 0xc0);
  cVar6 = *(char *)((longlong)plVar12 + 0x19);
  plVar2 = (longlong *)(param_1 + 0xc0);
  while (local_88 = plVar2, local_80 = param_1, cVar6 == '\0') {
    local_78 = (undefined8 ****)0x0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0;
    uVar11 = plVar12[6];
    puVar18 = (ulonglong *)(plVar12 + 4);
    if (0xf < (ulonglong)plVar12[7]) {
      puVar18 = (ulonglong *)plVar12[4];
    }
    if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar11 < 0x10) {
      local_60 = 0xf;
      local_78 = (undefined8 ***)*puVar18;
      uStack_70 = puVar18[1];
      local_68 = uVar11;
    }
    else {
      uVar15 = uVar11 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
        if (0xfff < uVar15 + 1) {
          uVar7 = uVar15 + 0x28;
          if (uVar7 <= uVar15 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
          goto LAB_1e5dcf5fe29;
        }
        if (uVar15 == 0xffffffffffffffff) {
          local_78 = (undefined8 ****)0x0;
        }
        else {
          local_78 = (undefined8 ***)FUN_1e5dd09bee4();
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
        uVar7 = 0x8000000000000027;
LAB_1e5dcf5fe29:
        pppuVar8 = (undefined8 ***)FUN_1e5dd09bee4(uVar7);
        if (pppuVar8 == (undefined8 ***)0x0) goto LAB_1e5dcf60244;
        local_78 = (undefined8 ***)((longlong)pppuVar8 + 0x27U & 0xffffffffffffffe0);
        local_78[-1] = pppuVar8;
      }
      local_68 = uVar11;
      local_60 = uVar15;
      FUN_1e5dd16b4d0(local_78,puVar18,uVar11 + 1);
      lVar14 = local_90;
    }
    if (plVar12[10] == 0) {
      if (local_60 == local_68) {
        local_b8 = 1;
        FUN_1e5dcf5c720(&local_78,1,0,&DAT_1e5dd191044);
      }
      else {
        ppppuVar9 = &local_78;
        if (0xf < local_60) {
          ppppuVar9 = (undefined8 ****)local_78;
        }
        puVar1 = (undefined2 *)((longlong)ppppuVar9 + local_68);
        local_68 = local_68 + 1;
        *puVar1 = 0x3b;
      }
    }
    else {
      plVar2 = plVar12 + 8;
      if (0x7fffffffffffffffU - plVar12[10] < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      local_b0 = (longlong)plVar2;
      if (0xf < (ulonglong)plVar12[0xb]) {
        local_b0 = *plVar2;
      }
      local_b8 = 2;
      local_a8 = plVar12[10];
      FUN_1e5dcc10d60(&local_58,local_98,plVar2,&DAT_1e5dd2477b0);
      uVar7 = uStack_40;
      uVar15 = local_48;
      ppppcVar20 = (char ****)local_58;
      uVar11 = local_68;
      local_94 = uVar19 | 2;
      ppppcVar17 = &local_58;
      if (0xf < uStack_40) {
        ppppcVar17 = (char ****)local_58;
      }
      if (local_60 - local_68 < local_48) {
        local_b8 = local_48;
        uVar21 = FUN_1e5dcf5c720(&local_78,local_48,0);
        ppppcVar20 = (char ****)local_58;
        uVar7 = uStack_40;
      }
      else {
        ppppuVar9 = &local_78;
        if (0xf < local_60) {
          ppppuVar9 = (undefined8 ****)local_78;
        }
        lVar14 = (longlong)ppppuVar9 + local_68;
        local_68 = local_48 + local_68;
        uVar21 = FUN_1e5dd16b4d0(lVar14,ppppcVar17,local_48);
        *(undefined1 *)((longlong)ppppuVar9 + uVar11 + uVar15) = 0;
      }
      lVar14 = local_90;
      uVar19 = local_94;
      if (0xf < uVar7) {
        ppppcVar17 = ppppcVar20;
        if (0xfff < uVar7 + 1) {
          ppppcVar17 = (char ****)ppppcVar20[-1];
          if ((char *)0x1f < (char *)((longlong)ppppcVar20 + (-8 - (longlong)ppppcVar17))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(uVar21,uVar7 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250(ppppcVar17);
        lVar14 = local_90;
        uVar19 = local_94;
      }
    }
    ppppuVar9 = &local_78;
    if (0xf < local_60) {
      ppppuVar9 = (undefined8 ****)local_78;
    }
    lVar10 = FUN_1e5dcfe1f60(lVar14,ppppuVar9);
    if (lVar10 != 0) {
      lVar14 = lVar10;
    }
    local_90 = lVar14;
    if (0xf < local_60) {
      uVar11 = local_60 + 1;
      ppppuVar9 = (undefined8 ****)local_78;
      if (0xfff < uVar11) {
        uVar11 = local_60 + 0x28;
        ppppuVar9 = (undefined8 ****)local_78[-1];
        if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)ppppuVar9))) {
LAB_1e5dcf60244:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4();
        }
      }
      thunk_FUN_1e5dcd2e250(ppppuVar9,uVar11);
    }
    local_68 = 0;
    local_60 = 0xf;
    local_78 = (undefined8 ***)((ulonglong)local_78 & 0xffffffffffffff00);
    plVar2 = (longlong *)plVar12[2];
    if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
      cVar6 = *(char *)(*plVar2 + 0x19);
      plVar12 = plVar2;
      plVar2 = (longlong *)*plVar2;
      while (cVar6 == '\0') {
        cVar6 = *(char *)(*plVar2 + 0x19);
        plVar12 = plVar2;
        plVar2 = (longlong *)*plVar2;
      }
    }
    else {
      cVar6 = *(char *)(plVar12[1] + 0x19);
      plVar5 = (longlong *)plVar12[1];
      plVar2 = plVar12;
      while ((plVar12 = plVar5, cVar6 == '\0' && (plVar2 == (longlong *)plVar12[2]))) {
        cVar6 = *(char *)(plVar12[1] + 0x19);
        plVar5 = (longlong *)plVar12[1];
        plVar2 = plVar12;
      }
    }
    plVar2 = local_88;
    param_1 = local_80;
    cVar6 = *(char *)((longlong)plVar12 + 0x19);
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    local_50 = 0;
    local_58 = (char ***)FUN_1e5dd09bee4(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    *local_58 = (char **)0x726566736e617254;
    local_58[1] = (char **)0x6e69646f636e452d;
    *(char *)(local_58 + 2) = 'g';
    *(char *)((longlong)local_58 + 0x11) = '\0';
    uVar19 = uVar19 | 1;
    puVar16 = (undefined8 *)((undefined8 *)*plVar2)[1];
    cVar6 = *(char *)((longlong)puVar16 + 0x19);
    puVar4 = (undefined8 *)*plVar2;
    while (cVar6 == '\0') {
      cVar6 = FUN_1e5dcf60260(plVar2,puVar16 + 4,&local_58);
      if (cVar6 == '\0') {
        puVar13 = (undefined8 *)*puVar16;
      }
      else {
        puVar13 = (undefined8 *)puVar16[2];
        puVar16 = puVar4;
      }
      puVar4 = puVar16;
      puVar16 = puVar13;
      cVar6 = *(char *)((longlong)puVar13 + 0x19);
    }
    if (((*(char *)((longlong)puVar4 + 0x19) != '\0') ||
        (cVar6 = FUN_1e5dcf60260(plVar2,&local_58,puVar4 + 4), cVar6 != '\0')) ||
       (puVar4 == (undefined8 *)*plVar2)) {
      bVar3 = true;
      goto LAB_1e5dcf6016b;
    }
  }
  bVar3 = false;
LAB_1e5dcf6016b:
  if (((uVar19 & 1) != 0) && (0xf < uStack_40)) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_58[-1],uStack_40 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((bVar3) && (lVar10 = FUN_1e5dcfe1f60(lVar14,"Transfer-Encoding:chunked"), lVar10 != 0)) {
    lVar14 = lVar10;
  }
  lVar10 = FUN_1e5dcfe1f60(lVar14,"Expect:");
  if (lVar10 != 0) {
    lVar14 = lVar10;
  }
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2727,lVar14);
  FUN_1e5dcfe2000(*(undefined8 *)(*(longlong *)(param_1 + 0x48) + 8));
  *(longlong *)(*(longlong *)(param_1 + 0x48) + 8) = lVar14;
  return;
}


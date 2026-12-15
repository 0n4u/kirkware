/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd001e0
 * RVA: 0x1001E0
 * Ghidra symbol: FUN_1e5dcd001e0
 * Signature: undefined FUN_1e5dcd001e0(void)
 */

longlong *
FUN_1e5dcd001e0(longlong *param_1,longlong param_2,int param_3,undefined8 *param_4,
               undefined8 param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined2 *puVar19;
  undefined4 *puVar20;
  longlong lVar21;
  bool bVar22;
  undefined8 in_stack_fffffffffffffcb8;
  undefined4 uVar24;
  undefined8 uVar23;
  undefined2 *local_328;
  undefined4 *puStack_320;
  undefined4 *local_318;
  undefined2 *local_310;
  undefined4 *local_308;
  undefined4 *local_300;
  longlong local_2f0;
  longlong lStack_2e8;
  undefined8 local_2e0;
  ulonglong uStack_2d8;
  longlong *local_2c8;
  longlong *plStack_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  longlong *local_2a8;
  undefined8 uStack_2a0;
  undefined **local_298;
  longlong local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined1 local_268;
  undefined2 local_260;
  ulonglong local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong uStack_240;
  undefined1 local_238 [72];
  longlong *local_1f0;
  undefined1 local_1e8 [96];
  longlong local_188;
  longlong local_180;
  undefined1 local_178;
  longlong *local_150;
  longlong lStack_148;
  undefined1 local_140 [168];
  undefined1 local_98 [96];
  
  uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
  plVar1 = param_4 + 1;
  lVar4 = param_4[2];
  lVar21 = *plVar1;
  for (lVar14 = lVar21; (lVar14 != lVar4 && (*(char *)(lVar14 + 0x40) != 't'));
      lVar14 = lVar14 + 0x48) {
  }
  lVar12 = lVar21;
  if (lVar4 == lVar14) {
    local_2a8 = (longlong *)FUN_1e5dccdce60(CONCAT71((int7)((ulonglong)lVar21 >> 8),0x74));
    local_2c8 = (longlong *)0x1e5dd269748;
    plStack_2c0 = (longlong *)0x2a;
    uVar15 = FUN_1e5dccfe310(&local_310,&local_2c8,&local_2a8);
    FUN_1e5dccd9c40(&local_2f0,uVar15);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_2f0,&DAT_1e5dd2f1de0);
  }
  for (; (lVar12 != lVar4 && (*(char *)(lVar12 + 0x40) != -0x73)); lVar12 = lVar12 + 0x48) {
  }
  if (lVar4 != lVar12) goto LAB_1e5dcd0035f;
  local_2e0 = 9;
  uStack_2d8 = 0xf;
  local_2f0 = 0x656b636f73626577;
  lStack_2e8 = 0x74;
  local_2a8 = &local_2f0;
  if (lVar4 == lVar21) {
LAB_1e5dcd002fe:
    if (lVar4 == param_4[3]) {
      FUN_1e5dcd09130(plVar1);
    }
    else {
      FUN_1e5dcd0e470();
      param_4[2] = param_4[2] + 0x48;
    }
  }
  else {
    do {
      if (*(char *)(lVar21 + 0x40) == -0x73) break;
      lVar21 = lVar21 + 0x48;
    } while (lVar21 != lVar4);
    if (lVar4 == lVar21) goto LAB_1e5dcd002fe;
    local_2c8 = (longlong *)0x656b636f73626577;
    plStack_2c0 = (longlong *)0x74;
    local_2b8 = 9;
    uStack_2b4 = 0;
    uStack_2b0 = 0xf;
    uStack_2ac = 0;
    local_2e0 = 0;
    uStack_2d8 = 0xf;
    local_2f0 = 0x656b636f73626500;
    FUN_1e5dcc1eb30(lVar21 + 0x20,&local_2c8);
    FUN_1e5dcc10ce0(&local_2c8);
  }
  if (0xf < uStack_2d8) {
    if ((0xfff < uStack_2d8 + 1) && (0x1f < (local_2f0 - *(longlong *)(local_2f0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dcd0035f:
  local_2f0 = *(longlong *)(param_2 + 0xb8);
  lVar4 = *(longlong *)(param_2 + 0xc0);
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  lStack_2e8 = lVar4;
  if (local_2f0 == 0) {
    FUN_1e5dccd9bf0(&local_2c8,"no connection for upgrade: already moved");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_2c8,&DAT_1e5dd2f1de0);
  }
  uVar23 = CONCAT44(uVar24,1);
  lVar21 = FUN_1e5dd165ed0(local_2f0,0,&PTR_PTR_1e5dd3d71c8,&PTR_PTR_1e5dd3d7bc0,uVar23);
  uVar15 = FUN_1e5dcd0e210(&local_1f0,lVar21 + 0x70);
  if (*(longlong *)(lVar21 + 0x118) != 0) {
    LOCK();
    piVar2 = (int *)(*(longlong *)(lVar21 + 0x118) + 8);
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  lStack_148 = *(undefined8 *)(lVar21 + 0x118);
  local_150 = *(longlong **)(lVar21 + 0x110);
  FUN_1e5dcd0e210(local_140,uVar15);
  FUN_1e5dcd10700(uVar15);
  uVar15 = *(undefined8 *)(lVar21 + 0x18);
  plVar16 = (longlong *)FUN_1e5dd09bee4(1000);
  *plVar16 = 0;
  plVar16[1] = 0;
  *(undefined4 *)(plVar16 + 1) = 1;
  *(undefined4 *)((longlong)plVar16 + 0xc) = 1;
  *plVar16 = (longlong)&PTR_FUN_1e5dd267710;
  plVar7 = plVar16 + 2;
  local_2a8 = plVar16;
  uVar17 = FUN_1e5dccf7950(local_238,param_5);
  uVar18 = FUN_1e5dcd0e210(&local_1f0,local_140);
  local_2c8 = local_150;
  plStack_2c0 = (longlong *)lStack_148;
  local_150 = (longlong *)0x0;
  lStack_148 = 0;
  FUN_1e5dcd120e0(plVar7,uVar15,&local_2c8,uVar18,uVar23,uVar17);
  local_2c8 = plVar7;
  plStack_2c0 = plVar16;
  if ((plVar7 != (longlong *)0x0) && ((plVar16[4] == 0 || (*(int *)(plVar16[4] + 8) == 0)))) {
    LOCK();
    *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
    UNLOCK();
    LOCK();
    *(int *)((longlong)plVar16 + 0xc) = *(int *)((longlong)plVar16 + 0xc) + 1;
    UNLOCK();
    plVar16[3] = (longlong)plVar7;
    plVar5 = (longlong *)plVar16[4];
    plVar16[4] = (longlong)plVar16;
    if (plVar5 != (longlong *)0x0) {
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    LOCK();
    plVar5 = plVar16 + 1;
    lVar21 = *plVar5;
    *(int *)plVar5 = (int)*plVar5 + -1;
    UNLOCK();
    if ((int)lVar21 == 1) {
      (**(code **)*plVar16)(plVar16);
      LOCK();
      piVar2 = (int *)((longlong)plVar16 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar16 + 8))(plVar16);
      }
    }
  }
  local_328 = (undefined2 *)0x0;
  puStack_320 = (undefined4 *)0x0;
  local_318 = (undefined4 *)0x0;
  puVar19 = (undefined2 *)FUN_1e5dccde300(local_238);
  local_310 = puVar19;
  FUN_1e5dccdd950(&local_298);
  local_278 = 0x10001;
  local_270 = 0;
  local_298 = &PTR_FUN_1e5dd266d00;
  local_260 = *puVar19;
  local_258 = *(ulonglong *)(puVar19 + 4);
  uStack_250 = *(undefined8 *)(puVar19 + 8);
  local_248 = *(undefined8 *)(puVar19 + 0xc);
  uStack_240 = *(ulonglong *)(puVar19 + 0x10);
  *(undefined8 *)(puVar19 + 0x10) = 0xf;
  *(undefined1 *)(puVar19 + 4) = 0;
  *(undefined8 *)(puVar19 + 0xc) = 0;
  *(undefined8 *)(puVar19 + 0x10) = 0xf;
  *(undefined1 *)(puVar19 + 4) = 0;
  if (&local_290 != plVar1) {
    lVar21 = *plVar1;
    *plVar1 = local_290;
    uVar15 = param_4[2];
    param_4[2] = local_288;
    uVar23 = param_4[3];
    param_4[3] = local_280;
    local_290 = lVar21;
    local_288 = uVar15;
    local_280 = uVar23;
  }
  local_268 = 2;
  puVar20 = (undefined4 *)FUN_1e5dccdff00(&local_310,&local_298,1);
  if (puStack_320 == local_318) {
    FUN_1e5dcd09790(&local_328,puStack_320,puVar20);
  }
  else {
    uVar24 = *puVar20;
    uVar9 = puVar20[1];
    uVar10 = puVar20[2];
    uVar11 = puVar20[3];
    uVar15 = *(undefined8 *)(puVar20 + 4);
    uVar23 = *(undefined8 *)(puVar20 + 6);
    *(undefined8 *)(puVar20 + 4) = 0;
    *(undefined8 *)(puVar20 + 6) = 0xf;
    *(undefined1 *)puVar20 = 0;
    *puStack_320 = 0;
    *(undefined ***)(puStack_320 + 2) = &PTR_FUN_1e5dd267560;
    puStack_320[4] = uVar24;
    puStack_320[5] = uVar9;
    puStack_320[6] = uVar10;
    puStack_320[7] = uVar11;
    *(undefined8 *)(puStack_320 + 8) = uVar15;
    *(undefined8 *)(puStack_320 + 10) = uVar23;
    puStack_320 = puStack_320 + 0xe;
  }
  FUN_1e5dcc10ce0(&local_310);
  if (0xf < uStack_240) {
    FUN_1e5dcc11830(&local_258,local_258);
  }
  local_248 = 0;
  uStack_240 = 0xf;
  local_258 = local_258 & 0xffffffffffffff00;
  local_298 = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(&local_290);
  local_300 = local_318;
  local_308 = puStack_320;
  local_310 = local_328;
  local_318 = (undefined4 *)0x0;
  puStack_320 = (undefined4 *)0x0;
  local_328 = (undefined2 *)0x0;
  puVar19 = (undefined2 *)FUN_1e5dccdfa60(local_98,&local_310);
  local_2a8 = (longlong *)0x0;
  uStack_2a0 = 0;
  lVar21 = plVar16[4];
  local_310 = puVar19;
  if (lVar21 == 0) {
LAB_1e5dcd0093a:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd60f0();
  }
  iVar3 = *(int *)(lVar21 + 8);
  do {
    if (iVar3 == 0) goto LAB_1e5dcd0093a;
    LOCK();
    iVar13 = *(int *)(lVar21 + 8);
    bVar22 = iVar3 == iVar13;
    if (bVar22) {
      *(int *)(lVar21 + 8) = iVar3 + 1;
      iVar13 = iVar3;
    }
    UNLOCK();
    iVar3 = iVar13;
  } while (!bVar22);
  lVar21 = plVar16[3];
  lVar14 = plVar16[4];
  local_1f0 = plVar7;
  FUN_1e5dccdfb60(local_1e8,puVar19);
  local_2a8 = (longlong *)0x0;
  uStack_2a0 = 0;
  local_178 = 0;
  local_188 = lVar21;
  local_180 = lVar14;
  FUN_1e5dcd13130(local_238,plVar16 + 7);
  FUN_1e5dcd136d0(local_238,&local_1f0);
  FUN_1e5dcd0dd80(local_238);
  if (local_180 != 0) {
    FUN_1e5dcc7a140();
  }
  FUN_1e5dccdfd10(local_1e8);
  FUN_1e5dccdfd10(puVar19);
  FUN_1e5dcd05440(param_1,&local_2c8);
  if (param_3 == 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar7 = (longlong *)puVar6[2];
    pcVar8 = *(code **)(*plVar7 + 0x20);
    FUN_1e5dccf3f00(&local_310);
    lVar21 = puVar6[1];
    if (lVar21 == 0) {
LAB_1e5dcd00940:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd60f0();
    }
    iVar3 = *(int *)(lVar21 + 8);
    do {
      if (iVar3 == 0) goto LAB_1e5dcd00940;
      LOCK();
      iVar13 = *(int *)(lVar21 + 8);
      bVar22 = iVar3 == iVar13;
      if (bVar22) {
        *(int *)(lVar21 + 8) = iVar3 + 1;
        iVar13 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar13;
    } while (!bVar22);
    local_310 = (undefined2 *)*puVar6;
    local_308 = (undefined4 *)puVar6[1];
    (*pcVar8)(plVar7,&local_310);
  }
  puVar20 = puStack_320;
  puVar19 = local_328;
  if (local_328 != (undefined2 *)0x0) {
    for (; (undefined4 *)puVar19 != puVar20; puVar19 = puVar19 + 0x1c) {
      (*(code *)**(undefined8 **)(puVar19 + 4))(puVar19 + 4,0);
    }
    puVar19 = local_328;
    if ((0xfff < (ulonglong)(((longlong)local_318 - (longlong)local_328 >> 3) * 8)) &&
       (puVar19 = *(undefined2 **)(local_328 + -4),
       0x1f < (ulonglong)((longlong)local_328 + (-8 - (longlong)puVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(puVar19);
    local_328 = (undefined2 *)0x0;
    puStack_320 = (undefined4 *)0x0;
    local_318 = (undefined4 *)0x0;
  }
  if (plStack_2c0 != (longlong *)0x0) {
    FUN_1e5dcc7a140();
  }
  FUN_1e5dcd10700(local_140);
  if (lStack_148 != 0) {
    FUN_1e5dcc7a140();
  }
  if (lVar4 != 0) {
    FUN_1e5dcc7a140(lVar4);
  }
  *param_4 = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(plVar1);
  FUN_1e5dcce7c10(param_5);
  return param_1;
}


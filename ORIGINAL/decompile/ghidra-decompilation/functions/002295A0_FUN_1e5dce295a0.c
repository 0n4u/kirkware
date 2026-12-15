/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce295a0
 * RVA: 0x2295A0
 * Ghidra symbol: FUN_1e5dce295a0
 * Signature: undefined FUN_1e5dce295a0(void)
 */

undefined8 FUN_1e5dce295a0(ulonglong *param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint *puVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong *plVar15;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  longlong local_90;
  ulonglong uStack_88;
  int local_80;
  longlong *local_78;
  undefined8 uStack_70;
  longlong *local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  pcVar1 = (char *)*param_1;
  local_a8 = 0;
  local_80 = 0;
  pcVar2 = (char *)param_1[1];
  pcVar11 = pcVar1;
  while ((pcVar11 != pcVar2 &&
         ((((*pcVar11 == '\t' || (*pcVar11 == '\n')) || (*pcVar11 == '\r')) || (*pcVar11 == ' ')))))
  {
    pcVar11 = pcVar11 + 1;
    if (pcVar2 < pcVar11) {
      pcVar11 = pcVar2;
    }
    *param_1 = (ulonglong)pcVar11;
  }
  cVar5 = FUN_1e5dce2a1c0(param_1,&local_c8);
  if (((cVar5 == '\0') || (cVar5 = FUN_1e5dce2be40(param_1), cVar5 == '\0')) ||
     ((cVar5 = FUN_1e5dce2be80(param_1,0x3a), cVar5 == '\0' ||
      (cVar5 = FUN_1e5dce2a000(param_1,&local_a0), uVar12 = local_b8, cVar5 == '\0')))) {
    *param_1 = (ulonglong)pcVar1;
    uVar14 = 0;
    puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
    uVar12 = local_b8;
    goto LAB_1e5dce297fc;
  }
  plVar3 = (longlong *)*param_2;
  plVar7 = (longlong *)plVar3[1];
  puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
  cVar5 = *(char *)((longlong)plVar7 + 0x19);
  uStack_60 = 0;
  plVar15 = plVar3;
  local_68 = plVar7;
  while (plVar4 = plVar7, cVar5 == '\0') {
    plVar7 = plVar4 + 4;
    puVar9 = &local_c8;
    if (0xf < uStack_b0) {
      puVar9 = puVar10;
    }
    uVar8 = plVar4[6];
    if (0xf < (ulonglong)plVar4[7]) {
      plVar7 = (longlong *)*plVar7;
    }
    uVar13 = uVar8;
    if (uVar12 < uVar8) {
      uVar13 = uVar12;
    }
    iVar6 = memcmp(plVar7,puVar9,uVar13);
    if (iVar6 == 0) {
      if (uVar12 <= uVar8) goto LAB_1e5dce296ba;
LAB_1e5dce2972f:
      uStack_60 = 0;
      plVar7 = plVar4 + 2;
    }
    else {
      if (iVar6 < 0) goto LAB_1e5dce2972f;
LAB_1e5dce296ba:
      uStack_60 = 1;
      plVar7 = plVar4;
      plVar15 = plVar4;
    }
    cVar5 = *(char *)(*plVar7 + 0x19);
    plVar7 = (longlong *)*plVar7;
    local_68 = plVar4;
  }
  if (*(char *)((longlong)plVar15 + 0x19) == '\0') {
    plVar7 = plVar15 + 4;
    uVar8 = plVar15[6];
    if (0xf < (ulonglong)plVar15[7]) {
      plVar7 = (longlong *)*plVar7;
    }
    puVar9 = &local_c8;
    if (0xf < uStack_b0) {
      puVar9 = puVar10;
    }
    uVar13 = uVar12;
    if (uVar8 < uVar12) {
      uVar13 = uVar8;
    }
    iVar6 = memcmp(puVar9,plVar7,uVar13);
    if (iVar6 == 0) {
      if (uVar12 < uVar8) goto LAB_1e5dce2974c;
      uVar14 = 1;
    }
    else {
      if (iVar6 < 0) goto LAB_1e5dce2974c;
      uVar14 = 1;
    }
  }
  else {
LAB_1e5dce2974c:
    if (param_2[1] == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_70 = (longlong *)0x0;
    local_78 = param_2;
    plVar7 = (longlong *)FUN_1e5dd09bee4(0x68);
    *(uint *)(plVar7 + 4) = local_c8;
    *(undefined4 *)((longlong)plVar7 + 0x24) = uStack_c4;
    *(undefined4 *)(plVar7 + 5) = uStack_c0;
    *(undefined4 *)((longlong)plVar7 + 0x2c) = uStack_bc;
    *(undefined4 *)(plVar7 + 6) = (undefined4)local_b8;
    *(undefined4 *)((longlong)plVar7 + 0x34) = local_b8._4_4_;
    *(undefined4 *)(plVar7 + 7) = (undefined4)uStack_b0;
    *(undefined4 *)((longlong)plVar7 + 0x3c) = uStack_b0._4_4_;
    local_b8 = 0;
    uStack_b0 = 0xf;
    local_c8 = local_c8 & 0xffffff00;
    uStack_70 = plVar7;
    FUN_1e5dce285a0(plVar7 + 8,&local_a0);
    *plVar7 = (longlong)plVar3;
    plVar7[1] = (longlong)plVar3;
    plVar7[2] = (longlong)plVar3;
    *(undefined2 *)(plVar7 + 3) = 0;
    local_78 = local_68;
    uStack_70 = (longlong *)CONCAT44(uStack_5c,uStack_60);
    FUN_1e5dcc2e560(param_2,&local_78);
    puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
    uVar14 = 1;
    uVar12 = local_b8;
  }
LAB_1e5dce297fc:
  if (local_80 == 1) {
    FUN_1e5dce2c760(&local_a0,&local_a0);
    thunk_FUN_1e5dcd2e250(local_a0,0x68);
LAB_1e5dce2991a:
    puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
    uVar12 = local_b8;
  }
  else if (local_80 == 2) {
    uVar8 = local_a0;
    if (local_a0 != 0) {
      for (; uVar8 != uStack_98; uVar8 = uVar8 + 0x28) {
        FUN_1e5dce27fc0();
      }
      uVar12 = local_a0;
      if ((0xfff < (ulonglong)(((longlong)(local_90 - local_a0) >> 3) * 8)) &&
         (uVar12 = *(ulonglong *)(local_a0 - 8), 0x1f < (local_a0 - uVar12) - 8)) {
LAB_1e5dce29a1a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(uVar12);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = 0;
      goto LAB_1e5dce2991a;
    }
  }
  else if (local_80 == 3) {
    if (0xf < uStack_88) {
      if ((0xfff < uStack_88 + 1) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
      goto LAB_1e5dce29a1a;
      thunk_FUN_1e5dcd2e250();
      puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
      uVar12 = local_b8;
    }
    local_90 = 0;
    uStack_88 = 0xf;
    local_a0 = local_a0 & 0xffffffffffffff00;
  }
  if (local_a8 == 1) {
    FUN_1e5dce2c760(&local_c8,&local_c8,*(undefined8 *)(puVar10 + 2));
    uVar12 = 0x68;
    puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
  }
  else {
    if (local_a8 == 2) {
      if (puVar10 == (uint *)0x0) {
        return uVar14;
      }
      if (puVar10 != (uint *)CONCAT44(uStack_bc,uStack_c0)) {
        do {
          FUN_1e5dce27fc0();
          puVar10 = puVar10 + 10;
        } while (puVar10 != (uint *)CONCAT44(uStack_bc,uStack_c0));
        puVar10 = (uint *)CONCAT44(uStack_c4,local_c8);
        uVar12 = local_b8;
      }
      uVar12 = ((longlong)(uVar12 - (longlong)puVar10) >> 3) * 8;
      if (uVar12 < 0x1000) goto LAB_1e5dce299ee;
      uVar12 = uVar12 + 0x27;
      uVar8 = (longlong)puVar10 + (-8 - (longlong)*(uint **)(puVar10 + -2));
      puVar10 = *(uint **)(puVar10 + -2);
    }
    else {
      if (local_a8 != 3) {
        return uVar14;
      }
      if (uStack_b0 < 0x10) {
        return uVar14;
      }
      uVar12 = uStack_b0 + 1;
      if (uVar12 < 0x1000) goto LAB_1e5dce299ee;
      uVar12 = uStack_b0 + 0x28;
      uVar8 = (longlong)puVar10 + (-8 - (longlong)*(uint **)(puVar10 + -2));
      puVar10 = *(uint **)(puVar10 + -2);
    }
    if (0x1f < uVar8) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
LAB_1e5dce299ee:
  thunk_FUN_1e5dcd2e250(puVar10,uVar12);
  return uVar14;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d690
 * RVA: 0x23D690
 * Ghidra symbol: FUN_1e5dce3d690
 * Signature: undefined FUN_1e5dce3d690(void)
 */

undefined8 FUN_1e5dce3d690(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 **local_res8;
  ulonglong in_stack_ffffffffffffff88;
  undefined8 local_68;
  longlong lStack_60;
  longlong *local_58;
  longlong *plStack_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined8 *local_30;
  
  lVar1 = DAT_1e5dd3ea8c8;
  lVar7 = *(longlong *)(param_1 + 8);
  if (*(char *)(lVar7 + 0x75) == '\0') {
    return 0;
  }
  if (*(char *)(lVar7 + 0x78) == '\0') {
    return 0;
  }
  iVar15 = 0;
  if (*(char *)(DAT_1e5dd3ea8c8 + 0xe64) == '\0') {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0xe65) != '\0') {
      return 0;
    }
    if (*(char *)(DAT_1e5dd3ea8c8 + 0xe66) != '\0') {
      return 0;
    }
    cVar6 = FUN_1e5dcdd4290(0x20c,0,1);
    if (cVar6 == '\0') {
      return 0;
    }
    iVar15 = 5;
  }
  else {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0xe65) == '\0') {
      if (*(char *)(DAT_1e5dd3ea8c8 + 0xe66) == '\0') {
        cVar6 = FUN_1e5dcdd4290(0x239,0,1);
        iVar15 = 0;
        if (cVar6 != '\0') {
          iVar15 = 1;
        }
      }
      if (*(char *)(lVar1 + 0xe66) == '\0') {
        cVar6 = FUN_1e5dcdd4290(0x224,0,1);
        if (cVar6 != '\0') {
          iVar15 = 2;
        }
        if ((*(char *)(lVar1 + 0xe66) == '\0') &&
           (cVar6 = FUN_1e5dcdd4290(0x237,0,1), cVar6 != '\0')) {
          iVar15 = 3;
        }
      }
    }
    if (((*(char *)(lVar1 + 0xe65) == '\0') && (*(char *)(lVar1 + 0xe66) == '\0')) &&
       (cVar6 = FUN_1e5dcdd4290(0x225,0,1), cVar6 != '\0')) {
      iVar15 = 4;
    }
    if (iVar15 == 0) {
      return 0;
    }
    if ((iVar15 - 3U & 0xfffffffd) != 0) {
      lVar1 = *(longlong *)(lVar7 + 0x2b8);
      if (lVar1 != *(longlong *)(lVar7 + 0x2c0)) {
        plVar9 = (longlong *)(param_1 + 0x18);
        uVar11 = *(longlong *)(lVar7 + 0x2c0) - lVar1 >> 3;
        lVar7 = *plVar9;
        if ((ulonglong)(*(longlong *)(param_1 + 0x28) - lVar7 >> 3) < uVar11) {
          FUN_1e5dce43030(plVar9,uVar11);
          lVar7 = *plVar9;
          FUN_1e5dd16b4d0(lVar7,lVar1,uVar11 * 8);
LAB_1e5dce3d85a:
          puVar8 = (undefined8 *)(lVar7 + uVar11 * 8);
        }
        else {
          uVar16 = *(longlong *)(param_1 + 0x20) - lVar7 >> 3;
          if (uVar11 <= uVar16) {
            FUN_1e5dd16b4d0(lVar7,lVar1,uVar11 * 8);
            goto LAB_1e5dce3d85a;
          }
          FUN_1e5dd16b4d0(lVar7,lVar1,uVar16 * 8);
          lVar2 = *(longlong *)(param_1 + 0x20);
          lVar7 = (uVar11 - uVar16) * 8;
          FUN_1e5dd16b4d0(lVar2,uVar16 * 8 + lVar1,lVar7);
          puVar8 = (undefined8 *)(lVar7 + lVar2);
        }
        plVar9 = (longlong *)(param_1 + 0x18);
        *(undefined8 **)(param_1 + 0x20) = puVar8;
        local_40 = (undefined8 *)0x0;
        puStack_38 = (undefined8 *)0x0;
        local_30 = (undefined8 *)0x0;
        for (puVar13 = (undefined8 *)*plVar9; puVar13 != puVar8; puVar13 = puVar13 + 1) {
          lVar7 = (**(code **)(*(longlong *)*puVar13 + 0x68))();
          if ((lVar7 != 0) && (*(int *)(lVar7 + 0x20) == 1)) {
            uVar11 = (longlong)puStack_38 - (longlong)local_40 >> 3;
            in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffffffffff00;
            FUN_1e5dce34ba0(*(undefined8 *)(lVar7 + 8),lVar7 + 0x70,&local_40,1,
                            in_stack_ffffffffffffff88);
            if (uVar11 < (ulonglong)((longlong)puStack_38 - (longlong)local_40 >> 3)) {
              do {
                FUN_1e5dce30400(local_40[uVar11],&local_40,1);
                uVar11 = uVar11 + 1;
              } while (uVar11 < (ulonglong)((longlong)puStack_38 - (longlong)local_40 >> 3));
            }
          }
        }
        if (local_40 != puStack_38) {
          FUN_1e5dce40f70(plVar9,*(undefined8 *)(param_1 + 0x20),local_40,
                          (longlong)puStack_38 - (longlong)local_40 >> 3);
          FUN_1e5dce42a20(*plVar9,*(longlong *)(param_1 + 0x20),
                          *(longlong *)(param_1 + 0x20) - *plVar9 >> 3,0);
          plVar3 = *(longlong **)(param_1 + 0x20);
          plVar9 = (longlong *)*plVar9;
          if ((plVar9 != plVar3) && (plVar9 + 1 != plVar3)) {
            plVar14 = plVar9 + 1;
            lVar7 = *plVar9;
            do {
              lVar1 = *plVar14;
              plVar17 = plVar14 + 1;
              if (lVar7 == lVar1) goto joined_r0x01e5dce3d983;
              plVar9 = plVar14;
              plVar14 = plVar17;
              lVar7 = lVar1;
            } while (plVar17 != plVar3);
          }
        }
        goto LAB_1e5dce3d9c3;
      }
      if ((((longlong *)*param_2 != (longlong *)0x0) &&
          (cVar6 = (**(code **)(*(longlong *)*param_2 + 0x48))(), cVar6 != '\0')) &&
         ((lVar7 = (**(code **)(*(longlong *)*param_2 + 0x68))(), lVar7 == 0 ||
          (*(int *)(lVar7 + 0x20) != 1)))) {
        FUN_1e5dcc4d040(param_1 + 0x18,param_2);
      }
      goto LAB_1e5dce3da00;
    }
  }
  if (*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 3 != 0) {
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x18);
  }
LAB_1e5dce3dd6d:
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(int *)(param_1 + 0x14) = iVar15;
  return 1;
joined_r0x01e5dce3d983:
  for (; plVar17 != plVar3; plVar17 = plVar17 + 1) {
    if (*plVar9 != *plVar17) {
      plVar9 = plVar9 + 1;
      *plVar9 = *plVar17;
    }
  }
  plVar9 = plVar9 + 1;
  if (plVar9 != plVar3) {
    lVar7 = *(longlong *)(param_1 + 0x20) - (longlong)plVar3;
    FUN_1e5dd16b4d0(plVar9,plVar3,lVar7);
    *(longlong *)(param_1 + 0x20) = (longlong)plVar9 + lVar7;
  }
LAB_1e5dce3d9c3:
  FUN_1e5dcc0e9c0(&local_40);
LAB_1e5dce3da00:
  puVar8 = *(undefined8 **)(param_1 + 0x18);
  puVar13 = *(undefined8 **)(param_1 + 0x20);
  if (puVar8 == puVar13) {
    return 0;
  }
  do {
    lVar7 = (**(code **)(*(longlong *)*puVar8 + 0x78))();
    if (lVar7 != 0) goto LAB_1e5dce3dd6d;
    puVar8 = puVar8 + 1;
  } while (puVar8 != puVar13);
  uVar11 = *(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 3;
  if (1 < uVar11) {
    local_40 = (undefined8 *)0x0;
    puStack_38 = (undefined8 *)0x0;
    local_30 = (undefined8 *)lVar7;
    if (0xfffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar8 = (undefined8 *)FUN_1e5dcc108e0(uVar11 * 0x10);
    FUN_1e5dd16b4d0(puVar8);
    if (local_40 != (undefined8 *)0x0) {
      if ((0xfff < ((longlong)local_30 - (longlong)local_40 & 0xfffffffffffffff0U)) &&
         (0x1f < (ulonglong)((longlong)local_40 + (-8 - local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_30 = puVar8 + uVar11 * 2;
    puVar4 = *(undefined8 **)(param_1 + 0x20);
    local_40 = puVar8;
    puStack_38 = puVar8;
    for (puVar13 = *(undefined8 **)(param_1 + 0x18); puVar13 != puVar4; puVar13 = puVar13 + 1) {
      lVar7 = (**(code **)(*(longlong *)*puVar13 + 0x68))();
      if (lVar7 != 0) {
        local_68 = *(undefined8 *)(lVar7 + 0x18);
        lStack_60 = lVar7;
        FUN_1e5dce405d0(&local_40,&local_68);
      }
    }
    FUN_1e5dce42630(local_40,puStack_38,(longlong)puStack_38 - (longlong)local_40 >> 4,0);
    puVar13 = puStack_38;
    local_res8 = &local_40;
    local_58 = (longlong *)0x0;
    plStack_50 = (longlong *)0x0;
    local_48 = 0;
    for (puVar8 = local_40; puVar8 != puVar13; puVar8 = puVar8 + 2) {
      local_68 = *puVar8;
      lStack_60 = puVar8[1];
      FUN_1e5dce35170(*(undefined8 *)(param_1 + 8),local_68,&local_58);
    }
    FUN_1e5dce42a20(local_58,plStack_50,(longlong)plStack_50 - (longlong)local_58 >> 3,0);
    plVar9 = local_58;
    plVar3 = local_58;
    plVar14 = plStack_50;
    if ((local_58 != plStack_50) && (local_58 + 1 != plStack_50)) {
      plVar17 = local_58 + 1;
      plVar12 = local_58;
      lVar7 = *local_58;
      do {
        plVar10 = plVar17;
        plVar17 = plVar10 + 1;
        if (lVar7 == *plVar10) goto joined_r0x01e5dce3dbdf;
        plVar12 = plVar10;
        lVar7 = *plVar10;
      } while (plVar17 != plStack_50);
    }
joined_r0x01e5dce3dc2f:
    for (; plVar12 = plStack_50, plVar17 = local_58, bVar5 = plVar9 != plStack_50, local_58 = plVar3
        , plStack_50 = plVar14, bVar5; plVar9 = plVar9 + 1) {
      lVar7 = *plVar9;
      cVar6 = FUN_1e5dce3ddc0(&local_res8,
                              *(undefined8 *)
                               (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0x28) + 0x18));
      if ((cVar6 == '\0') ||
         (cVar6 = FUN_1e5dce3ddc0(&local_res8,
                                  *(undefined8 *)
                                   (*(longlong *)(*(longlong *)(lVar7 + 0x28) + 0x28) + 0x18)),
         cVar6 == '\0')) break;
      plVar3 = local_58;
      plVar14 = plStack_50;
      plStack_50 = plVar12;
      local_58 = plVar17;
    }
    plVar14 = plVar12;
    plVar3 = plVar9;
    if (plVar9 != plVar12) {
      while (plVar3 = plVar3 + 1, plVar3 != plVar12) {
        lVar7 = *plVar3;
        cVar6 = FUN_1e5dce3ddc0(&local_res8,
                                *(undefined8 *)
                                 (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0x28) + 0x18));
        plVar14 = plStack_50;
        plVar17 = local_58;
        if ((cVar6 != '\0') &&
           (cVar6 = FUN_1e5dce3ddc0(&local_res8,
                                    *(undefined8 *)
                                     (*(longlong *)(*(longlong *)(lVar7 + 0x28) + 0x28) + 0x18)),
           plVar14 = plStack_50, plVar17 = local_58, cVar6 != '\0')) {
          *plVar9 = lVar7;
          plVar9 = plVar9 + 1;
        }
      }
      if (plVar9 != plVar12) {
        FUN_1e5dd16b4d0(plVar9,plVar12,(longlong)plVar14 - (longlong)plVar12);
        plVar14 = (longlong *)(((longlong)plVar14 - (longlong)plVar12) + (longlong)plVar9);
        plVar17 = local_58;
        plStack_50 = plVar14;
      }
    }
    FUN_1e5dce40f70(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20),plVar17,
                    (longlong)plVar14 - (longlong)plVar17 >> 3);
    FUN_1e5dcc0e9c0(&local_58);
    FUN_1e5dcc20360(&local_40);
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(int *)(param_1 + 0x14) = iVar15;
    return 1;
  }
  goto LAB_1e5dce3dd6d;
joined_r0x01e5dce3dbdf:
  for (; plVar17 != plStack_50; plVar17 = plVar17 + 1) {
    if (*plVar12 != *plVar17) {
      plVar12 = plVar12 + 1;
      *plVar12 = *plVar17;
    }
  }
  plVar12 = plVar12 + 1;
  if (plVar12 != plStack_50) {
    FUN_1e5dd16b4d0(plVar12,plStack_50,0);
    plVar9 = local_58;
    plVar3 = local_58;
    plVar14 = plVar12;
    plStack_50 = plVar12;
  }
  goto joined_r0x01e5dce3dc2f;
}


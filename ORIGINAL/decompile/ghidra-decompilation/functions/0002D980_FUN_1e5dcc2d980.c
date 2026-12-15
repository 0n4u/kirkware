/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2d980
 * RVA: 0x2D980
 * Ghidra symbol: FUN_1e5dcc2d980
 * Signature: undefined FUN_1e5dcc2d980(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc2df8e) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc2e0dd) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc2dec1) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc2e0c8) */

void FUN_1e5dcc2d980(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong ****pppplVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  char *pcVar11;
  longlong *plVar12;
  longlong *****ppppplVar13;
  longlong *****ppppplVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong *plVar19;
  longlong *local_res18;
  int local_res20;
  undefined8 uStack_f0;
  longlong ****local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  longlong *local_b8;
  longlong *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 *local_98;
  longlong *local_90;
  undefined1 local_88 [16];
  undefined1 local_78 [64];
  
  lVar8 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
  *(longlong *)(param_1 + 0x10) = lVar8;
  if ((lVar8 != 0) &&
     ((local_res20 = *(int *)(DAT_1e5dd3ea8b8 + 0x20), local_res20 < DAT_1e5dd2f9e58 + -0xf ||
      (DAT_1e5dd2f9e58 < local_res20 + -0xf)))) {
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    iVar15 = 0;
    while (iVar6 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x30))(), iVar15 < iVar6 + 1) {
      plVar9 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar15);
      local_b8 = plVar9;
      if ((plVar9 == (longlong *)0x0) ||
         (cVar5 = (**(code **)(*plVar9 + 0x560))(plVar9), cVar5 == '\0')) {
LAB_1e5dcc2dc45:
        iVar15 = iVar15 + 1;
      }
      else {
        lVar8 = FUN_1e5dcf2de20(plVar9);
        local_d8 = (longlong ****)0x0;
        uStack_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        lVar17 = -1;
        do {
          lVar17 = lVar17 + 1;
        } while (*(char *)(lVar8 + lVar17) != '\0');
        FUN_1e5dcc0ca90(&local_d8,lVar8);
        uVar4 = local_c0;
        uVar10 = local_c8;
        ppppplVar13 = (longlong *****)local_d8;
        if (local_c8 == 0) {
          if (local_c0 < 0x10) goto LAB_1e5dcc2dc45;
          if (local_c0 + 1 < 0x1000) {
LAB_1e5dcc2dc40:
            thunk_FUN_1e5dcd2e250(ppppplVar13);
            goto LAB_1e5dcc2dc45;
          }
          if (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))
          goto LAB_1e5dcc2e0f2;
          thunk_FUN_1e5dcd2e250();
          iVar15 = iVar15 + 1;
        }
        else {
          plVar9 = (longlong *)DAT_1e5dd769e70[1];
          cVar1 = *(char *)((longlong)plVar9 + 0x19);
          plVar12 = plVar9;
          local_a8 = DAT_1e5dd769e70;
          plVar19 = DAT_1e5dd769e70;
          cVar5 = cVar1;
          while (local_res18 = plVar12, cVar5 == '\0') {
            plVar12 = plVar9 + 4;
            ppppplVar14 = &local_d8;
            if (0xf < uVar4) {
              ppppplVar14 = ppppplVar13;
            }
            uVar16 = plVar9[6];
            if (0xf < (ulonglong)plVar9[7]) {
              plVar12 = (longlong *)*plVar12;
            }
            uVar18 = uVar16;
            if (uVar10 < uVar16) {
              uVar18 = uVar10;
            }
            iVar6 = memcmp(plVar12,ppppplVar14,uVar18);
            if (iVar6 == 0) {
              if (uVar16 < uVar10) {
                cVar5 = -1;
              }
              else {
                if (uVar10 < uVar16) goto LAB_1e5dcc2db83;
                cVar5 = '\0';
                plVar19 = plVar9;
              }
            }
            else if (iVar6 < 0) {
              cVar5 = -1;
            }
            else {
LAB_1e5dcc2db83:
              cVar5 = '\x01';
              plVar19 = plVar9;
            }
            plVar12 = plVar9 + 2;
            if (-1 < cVar5) {
              plVar12 = plVar9;
            }
            plVar9 = (longlong *)*plVar12;
            plVar12 = local_res18;
            cVar5 = *(char *)((longlong)plVar9 + 0x19);
          }
          if (*(char *)((longlong)plVar19 + 0x19) == '\0') {
            uVar16 = plVar19[6];
            plVar9 = plVar19 + 4;
            if (0xf < (ulonglong)plVar19[7]) {
              plVar9 = (longlong *)*plVar9;
            }
            ppppplVar14 = &local_d8;
            if (0xf < uVar4) {
              ppppplVar14 = ppppplVar13;
            }
            uVar18 = uVar10;
            if (uVar16 < uVar10) {
              uVar18 = uVar16;
            }
            iVar6 = memcmp(ppppplVar14,plVar9,uVar18);
            if (iVar6 == 0) {
              if (uVar10 < uVar16) goto LAB_1e5dcc2dc58;
            }
            else if (iVar6 < 0) goto LAB_1e5dcc2dc58;
            goto LAB_1e5dcc2dbe9;
          }
LAB_1e5dcc2dc58:
          uVar7 = 0;
          plVar9 = local_res18;
          plVar19 = local_a8;
          while (cVar1 == '\0') {
            plVar9 = plVar12 + 4;
            ppppplVar14 = &local_d8;
            if (0xf < uVar4) {
              ppppplVar14 = ppppplVar13;
            }
            uVar16 = plVar12[6];
            if (0xf < (ulonglong)plVar12[7]) {
              plVar9 = (longlong *)*plVar9;
            }
            uVar18 = uVar16;
            if (uVar10 < uVar16) {
              uVar18 = uVar10;
            }
            local_res18 = plVar12;
            iVar6 = memcmp(plVar9,ppppplVar14,uVar18);
            if (iVar6 == 0) {
              if (uVar10 <= uVar16) goto LAB_1e5dcc2dcac;
LAB_1e5dcc2dd1c:
              uVar7 = 0;
              plVar12 = plVar12 + 2;
            }
            else {
              if (iVar6 < 0) goto LAB_1e5dcc2dd1c;
LAB_1e5dcc2dcac:
              uVar7 = 1;
              plVar19 = plVar12;
            }
            plVar12 = (longlong *)*plVar12;
            plVar9 = local_res18;
            cVar1 = *(char *)((longlong)plVar12 + 0x19);
          }
          uStack_f0 = CONCAT44(uStack_f0._4_4_,uVar7);
          local_res18 = plVar9;
          if (*(char *)((longlong)plVar19 + 0x19) == '\0') {
            uVar16 = plVar19[6];
            plVar12 = plVar19 + 4;
            if (0xf < (ulonglong)plVar19[7]) {
              plVar12 = (longlong *)*plVar12;
            }
            ppppplVar14 = &local_d8;
            if (0xf < uVar4) {
              ppppplVar14 = ppppplVar13;
            }
            uVar18 = uVar10;
            if (uVar16 < uVar10) {
              uVar18 = uVar16;
            }
            iVar6 = memcmp(ppppplVar14,plVar12,uVar18);
            if (iVar6 == 0) {
              if (uVar10 < uVar16) goto LAB_1e5dcc2dd2d;
            }
            else if (iVar6 < 0) goto LAB_1e5dcc2dd2d;
          }
          else {
LAB_1e5dcc2dd2d:
            if (DAT_1e5dd769e78 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc2d740();
            }
            local_98 = &DAT_1e5dd769e70;
            local_90 = (longlong *)0x0;
            plVar12 = (longlong *)FUN_1e5dd09bee4(0x48);
            local_90 = plVar12;
            plVar12[4] = 0;
            plVar12[5] = 0;
            plVar12[6] = 0;
            plVar12[7] = 0;
            ppppplVar14 = &local_d8;
            if (0xf < uVar4) {
              ppppplVar14 = ppppplVar13;
            }
            if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar10 < 0x10) {
              plVar12[6] = uVar10;
              plVar12[7] = 0xf;
              pppplVar3 = ppppplVar14[1];
              plVar12[4] = (longlong)*ppppplVar14;
              plVar12[5] = (longlong)pppplVar3;
            }
            else {
              uVar16 = uVar10 | 0xf;
              if (uVar16 < 0x8000000000000000) {
                if (uVar16 < 0x16) {
                  uVar16 = 0x16;
                }
              }
              else {
                uVar16 = 0x7fffffffffffffff;
              }
              lVar8 = FUN_1e5dcc108e0(uVar16 + 1);
              plVar12[4] = lVar8;
              plVar12[6] = uVar10;
              plVar12[7] = uVar16;
              FUN_1e5dd16b4d0(lVar8,ppppplVar14,uVar10 + 1);
            }
            *(undefined1 *)(plVar12 + 8) = 0;
            *plVar12 = (longlong)local_a8;
            plVar12[1] = (longlong)local_a8;
            plVar12[2] = (longlong)local_a8;
            *(undefined2 *)(plVar12 + 3) = 0;
            local_90 = (longlong *)0x0;
            uStack_9c = uStack_f0._4_4_;
            local_a8 = plVar9;
            uStack_a0 = uVar7;
            FUN_1e5dcc2e560(&DAT_1e5dd769e70,&local_a8,plVar12);
          }
LAB_1e5dcc2dbe9:
          lVar8 = FUN_1e5dcc2e3f0(DAT_1e5dd76ba28,DAT_1e5dd76ba30);
          if (lVar8 == DAT_1e5dd76ba30) {
LAB_1e5dcc2dc0e:
            if (uVar4 < 0x10) goto LAB_1e5dcc2dc45;
            if (uVar4 + 1 < 0x1000) goto LAB_1e5dcc2dc40;
            ppppplVar14 = (longlong *****)ppppplVar13[-1];
joined_r0x01e5dcc2dc37:
            uVar10 = (longlong)ppppplVar13 + (-8 - (longlong)ppppplVar14);
            ppppplVar13 = ppppplVar14;
            if (0x1f < uVar10) {
LAB_1e5dcc2e0f2:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            goto LAB_1e5dcc2dc40;
          }
          uStack_f0 = 0;
          pcVar11 = (char *)FUN_1e5dcc108e0(0x20);
          builtin_strncpy(pcVar11,"entities_dormant",0x11);
          plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
          cVar5 = *(char *)(*plVar9 + 0x30);
          thunk_FUN_1e5dcd2e250();
          plVar9 = local_b8;
          if (cVar5 == '\0') {
            plVar12 = (longlong *)(**(code **)(*local_b8 + 0x20))(local_b8);
            cVar5 = (**(code **)(*plVar12 + 0x40))();
            if (cVar5 != '\0') goto LAB_1e5dcc2dc0e;
          }
          uStack_f0 = 0;
          pcVar11 = (char *)FUN_1e5dcc108e0(0x20);
          builtin_strncpy(pcVar11,"entities_filter_owner",0x16);
          plVar12 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
          cVar5 = *(char *)(*plVar12 + 0x30);
          thunk_FUN_1e5dcd2e250();
          if (cVar5 == '\0') {
LAB_1e5dcc2e017:
            plVar9 = (longlong *)(**(code **)(*plVar9 + 0x20))(plVar9);
            if (plVar9 == (longlong *)0x0) {
              uVar7 = 0xffffffff;
            }
            else {
              uVar7 = (**(code **)(*plVar9 + 0x48))(plVar9);
            }
            local_res18 = (longlong *)CONCAT44(local_res18._4_4_,uVar7);
            FUN_1e5dcc2e210(param_1 + 0x20,&local_res18);
            if (uVar4 < 0x10) goto LAB_1e5dcc2dc45;
            if (uVar4 + 1 < 0x1000) goto LAB_1e5dcc2dc40;
            ppppplVar14 = (longlong *****)ppppplVar13[-1];
            goto joined_r0x01e5dcc2dc37;
          }
          uVar2 = *(undefined8 *)(param_1 + 0x10);
          plVar12 = (longlong *)(**(code **)(*plVar9 + 0x20))(plVar9);
          if (plVar12 == (longlong *)0x0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = (**(code **)(*plVar12 + 0x48))(plVar12);
          }
          lVar8 = FUN_1e5dcc2d760(uVar2,uVar7);
          if (lVar8 == 0) goto LAB_1e5dcc2e017;
          if (uVar4 < 0x10) goto LAB_1e5dcc2dc45;
          FUN_1e5dcc11830(&local_d8,ppppplVar13,uVar4);
          iVar15 = iVar15 + 1;
        }
      }
    }
    DAT_1e5dd2f9e58 = local_res20;
  }
  return;
}


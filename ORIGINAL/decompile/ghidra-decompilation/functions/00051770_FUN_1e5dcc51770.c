/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc51770
 * RVA: 0x51770
 * Ghidra symbol: FUN_1e5dcc51770
 * Signature: undefined FUN_1e5dcc51770(void)
 */

void FUN_1e5dcc51770(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ulonglong local_res18;
  undefined8 local_d8;
  ulonglong uStack_d0;
  longlong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  longlong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  longlong local_58;
  ulonglong uStack_50;
  
  uVar2 = param_3[1];
  local_c8 = *param_2;
  uVar12 = param_2[1];
  local_d8 = *param_3;
  lVar15 = param_3[1] + -1;
  uVar16 = ((longlong)(uVar2 - uVar12) >> 1) + param_2[1];
  local_a8 = local_d8;
  uStack_a0 = lVar15;
  local_68 = uVar12;
  if (lVar15 - param_2[1] < 0x29) {
    local_88._0_4_ = (undefined4)local_c8;
    uVar19 = (undefined4)local_88;
    local_88._4_4_ = (undefined4)((ulonglong)local_c8 >> 0x20);
    uVar20 = local_88._4_4_;
    local_88 = *param_2;
    uStack_80 = param_2[1];
    uStack_d0 = lVar15;
    uStack_c0 = uVar16;
    FUN_1e5dcc523a0(&local_88,&local_c8,&local_d8);
    uStack_80 = uVar16;
  }
  else {
    lVar17 = (lVar15 - param_2[1]) + 1 >> 3;
    uStack_d0 = param_2[1] + lVar17 * 2;
    uStack_c0 = param_2[1] + lVar17;
    local_58 = *param_2;
    uStack_50 = param_2[1];
    local_d8 = *param_2;
    local_88 = local_c8;
    local_c8 = *param_2;
    uStack_80 = uVar16;
    FUN_1e5dcc523a0(&local_58,&local_c8,&local_d8);
    uVar11 = uStack_80;
    lVar5 = local_88;
    uVar19 = (undefined4)local_88;
    uVar20 = local_88._4_4_;
    uStack_d0 = uStack_80 + lVar17;
    uStack_c0 = uStack_80 - lVar17;
    local_d8 = local_88;
    local_c8 = local_88;
    local_58 = local_88;
    uStack_50 = uStack_80;
    FUN_1e5dcc523a0(&local_c8,&local_58,&local_d8);
    lVar6 = local_a8;
    uStack_c0 = lVar15 + lVar17 * -2;
    local_d8 = local_a8;
    local_c8 = local_a8;
    uStack_d0 = lVar15 - lVar17;
    FUN_1e5dcc523a0(&local_c8,&local_d8,&local_a8);
    local_c8 = *param_2;
    uStack_c0 = param_2[1] + lVar17;
    local_d8 = lVar6;
    local_a8 = lVar5;
    uStack_a0 = uVar11;
    uStack_d0 = lVar15 - lVar17;
    FUN_1e5dcc523a0(&local_c8,&local_a8,&local_d8);
    uVar16 = uStack_80;
    uStack_80 = uVar11;
  }
  local_d8 = CONCAT44(uVar20,uVar19);
  uStack_d0 = uVar16 + 1;
  local_88 = CONCAT44(uVar20,uVar19);
  lVar15 = local_88;
  local_a8 = local_d8;
  uVar11 = uStack_80;
  uStack_a0 = uStack_d0;
  do {
    uVar18 = uVar11;
    uVar13 = uStack_a0;
    uVar7 = uVar18;
    lVar6 = local_a8;
    if ((uVar12 == uVar16) || (uVar16 <= uVar12)) break;
    uVar16 = uVar18 - 1;
    uVar11 = *(longlong *)(lVar15 + 0x10) - 1;
    local_b8 = uVar18 >> 1;
    local_78 = (ulonglong)((uint)uVar18 & 1) * 8;
    plVar3 = *(longlong **)
              (local_78 + *(longlong *)(*(longlong *)(lVar15 + 8) + (uVar11 & local_b8) * 8));
    local_98 = (ulonglong)((uint)uVar16 & 1) * 8;
    uVar8 = (**(code **)(**(longlong **)
                           (local_98 +
                           *(longlong *)(*(longlong *)(lVar15 + 8) + (uVar16 >> 1 & uVar11) * 8)) +
                        0x10))();
    uVar9 = (**(code **)(*plVar3 + 0x10))(plVar3);
    uVar13 = uStack_a0;
    lVar6 = local_a8;
    if (uVar8 < uVar9) break;
    uVar11 = *(longlong *)(lVar15 + 0x10) - 1;
    plVar3 = *(longlong **)
              (local_98 + *(longlong *)(*(longlong *)(lVar15 + 8) + (uVar16 >> 1 & uVar11) * 8));
    uVar8 = (**(code **)(**(longlong **)
                           (local_78 +
                           *(longlong *)(*(longlong *)(lVar15 + 8) + (local_b8 & uVar11) * 8)) +
                        0x10))();
    uVar9 = (**(code **)(*plVar3 + 0x10))(plVar3);
    uVar13 = uStack_a0;
    uVar11 = uVar16;
    lVar6 = local_a8;
  } while (uVar9 <= uVar8);
  do {
    uStack_80 = uVar7;
    if (uVar2 <= uVar13) break;
    local_98 = uVar18 >> 1;
    local_b8 = (ulonglong)((uint)uVar18 & 1) * 8;
    plVar3 = *(longlong **)
              (local_b8 +
              *(longlong *)
               (*(longlong *)(lVar15 + 8) + (*(longlong *)(lVar15 + 0x10) - 1U & local_98) * 8));
    local_78 = (ulonglong)((uint)uVar13 & 1) * 8;
    uVar8 = (**(code **)(**(longlong **)
                           (local_78 +
                           *(longlong *)
                            (*(longlong *)(lVar6 + 8) +
                            (*(longlong *)(lVar6 + 0x10) - 1U & uVar13 >> 1) * 8)) + 0x10))();
    uVar9 = (**(code **)(*plVar3 + 0x10))(plVar3);
    if (uVar8 < uVar9) break;
    plVar3 = *(longlong **)
              (local_78 +
              *(longlong *)
               (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & uVar13 >> 1) * 8));
    uVar8 = (**(code **)(**(longlong **)
                           (local_b8 +
                           *(longlong *)
                            (*(longlong *)(lVar15 + 8) +
                            (*(longlong *)(lVar15 + 0x10) - 1U & local_98) * 8)) + 0x10))();
    uVar9 = (**(code **)(*plVar3 + 0x10))(plVar3);
    if (uVar8 < uVar9) break;
    uVar13 = uVar13 + 1;
    uVar7 = uStack_80;
  } while( true );
  local_d8 = local_a8;
  local_c8 = local_88;
  uStack_c0 = uStack_80;
  uVar16 = uVar13;
  uStack_d0 = uVar13;
  uStack_a0 = uVar13;
  lVar6 = local_a8;
  local_res18 = uStack_80;
  do {
    while (uVar12 = local_res18, lVar5 = local_c8, uVar2 <= uVar13) {
LAB_1e5dcc51cd0:
      while( true ) {
        local_b8 = uVar13;
        uVar12 = uVar12 - 1;
        uVar8 = (uint)uVar18;
        if (local_res18 <= local_68) break;
        local_70 = uVar18 >> 1;
        local_78 = (ulonglong)(uVar8 & 1) * 8;
        plVar3 = *(longlong **)
                  (local_78 +
                  *(longlong *)
                   (*(longlong *)(lVar15 + 8) + (*(longlong *)(lVar15 + 0x10) - 1U & local_70) * 8))
        ;
        local_98 = (ulonglong)((uint)uVar12 & 1) * 8;
        uVar11 = uVar12 >> 1;
        uVar9 = (**(code **)(**(longlong **)
                               (local_98 +
                               *(longlong *)
                                (*(longlong *)(lVar5 + 8) +
                                (*(longlong *)(lVar5 + 0x10) - 1U & uVar11) * 8)) + 0x10))();
        uVar10 = (**(code **)(*plVar3 + 0x10))(plVar3);
        uVar16 = uVar18;
        if (uVar10 <= uVar9) {
          plVar3 = *(longlong **)
                    (local_98 +
                    *(longlong *)
                     (*(longlong *)(lVar5 + 8) + (*(longlong *)(lVar5 + 0x10) - 1U & uVar11) * 8));
          uVar9 = (**(code **)(**(longlong **)
                                 (local_78 +
                                 *(longlong *)
                                  (*(longlong *)(lVar15 + 8) +
                                  (*(longlong *)(lVar15 + 0x10) - 1U & local_70) * 8)) + 0x10))();
          uVar10 = (**(code **)(*plVar3 + 0x10))(plVar3);
          if (uVar9 < uVar10) break;
          uVar16 = uVar18 - 1;
          if (uVar16 != uVar12) {
            puVar14 = (undefined8 *)
                      (*(longlong *)
                        (*(longlong *)(lVar5 + 8) + (*(longlong *)(lVar5 + 0x10) - 1U & uVar11) * 8)
                      + local_98);
            puVar1 = (undefined8 *)
                     (*(longlong *)
                       (*(longlong *)(lVar15 + 8) +
                       (uVar18 - 1 >> 1 & *(longlong *)(lVar15 + 0x10) - 1U) * 8) +
                     (ulonglong)((uint)(uVar18 - 1) & 1) * 8);
            uVar4 = *puVar1;
            *puVar1 = *puVar14;
            *puVar14 = uVar4;
          }
        }
        local_res18 = local_res18 - 1;
        uVar18 = uVar16;
        uVar13 = local_b8;
      }
      if ((local_res18 == local_68) && (local_b8 == uVar2)) {
        *param_1 = local_88;
        param_1[1] = uVar18;
        param_1[2] = local_a8;
        param_1[3] = uStack_a0;
        return;
      }
      lVar6 = local_d8;
      if (local_res18 == local_68) {
        if (uStack_a0 != local_b8) {
          puVar1 = (undefined8 *)
                   (*(longlong *)
                     (*(longlong *)(local_a8 + 8) +
                     (*(longlong *)(local_a8 + 0x10) - 1U & uStack_a0 >> 1) * 8) +
                   (ulonglong)((uint)uStack_a0 & 1) * 8);
          puVar14 = (undefined8 *)
                    (*(longlong *)
                      (*(longlong *)(lVar15 + 8) +
                      (*(longlong *)(lVar15 + 0x10) - 1U & uVar18 >> 1) * 8) +
                    (ulonglong)(uVar8 & 1) * 8);
          uVar4 = *puVar14;
          *puVar14 = *puVar1;
          *puVar1 = uVar4;
        }
        puVar1 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(local_d8 + 8) +
                   (*(longlong *)(local_d8 + 0x10) - 1U & local_b8 >> 1) * 8) +
                 (ulonglong)((uint)local_b8 & 1) * 8);
        uVar16 = uVar18 >> 1;
        uVar18 = uVar18 + 1;
        puVar14 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(lVar15 + 8) + (*(longlong *)(lVar15 + 0x10) - 1U & uVar16) * 8) +
                  (ulonglong)(uVar8 & 1) * 8);
        uVar4 = *puVar14;
        *puVar14 = *puVar1;
        *puVar1 = uVar4;
        uVar13 = local_b8 + 1;
        uVar16 = uStack_a0 + 1;
        uStack_a0 = uStack_a0 + 1;
        uStack_80 = uVar18;
      }
      else if (local_b8 == uVar2) {
        uVar18 = uVar18 - 1;
        local_res18 = local_res18 - 1;
        uVar12 = (ulonglong)((uint)uVar18 & 1);
        if (local_res18 != uVar18) {
          lVar5 = *(longlong *)
                   (*(longlong *)(lVar15 + 8) +
                   (*(longlong *)(lVar15 + 0x10) - 1U & uVar18 >> 1) * 8);
          puVar1 = (undefined8 *)
                   (*(longlong *)
                     (*(longlong *)(local_c8 + 8) +
                     (*(longlong *)(local_c8 + 0x10) - 1U & local_res18 >> 1) * 8) +
                   (ulonglong)((uint)local_res18 & 1) * 8);
          uVar4 = *puVar1;
          *puVar1 = *(undefined8 *)(lVar5 + uVar12 * 8);
          *(undefined8 *)(lVar5 + uVar12 * 8) = uVar4;
        }
        uVar16 = uStack_a0 - 1;
        puVar1 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(local_a8 + 8) +
                   (*(longlong *)(local_a8 + 0x10) - 1U & uVar16 >> 1) * 8) +
                 (ulonglong)((uint)uVar16 & 1) * 8);
        lVar5 = *(longlong *)
                 (*(longlong *)(lVar15 + 8) + (*(longlong *)(lVar15 + 0x10) - 1U & uVar18 >> 1) * 8)
        ;
        uVar4 = *(undefined8 *)(lVar5 + uVar12 * 8);
        *(undefined8 *)(lVar5 + uVar12 * 8) = *puVar1;
        *puVar1 = uVar4;
        uVar13 = local_b8;
        uStack_a0 = uVar16;
        uStack_80 = uVar18;
      }
      else {
        local_res18 = local_res18 - 1;
        puVar1 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(local_c8 + 8) +
                   (*(longlong *)(local_c8 + 0x10) - 1U & local_res18 >> 1) * 8) +
                 (ulonglong)((uint)local_res18 & 1) * 8);
        uVar13 = local_b8 + 1;
        puVar14 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(local_d8 + 8) +
                    (*(longlong *)(local_d8 + 0x10) - 1U & local_b8 >> 1) * 8) +
                  (ulonglong)((uint)local_b8 & 1) * 8);
        uVar4 = *puVar14;
        *puVar14 = *puVar1;
        *puVar1 = uVar4;
        uVar16 = uStack_a0;
        uStack_80 = uVar18;
      }
    }
    local_b8 = uVar13 >> 1;
    local_98 = (ulonglong)((uint)uVar13 & 1) * 8;
    plVar3 = *(longlong **)
              (local_98 +
              *(longlong *)
               (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & local_b8) * 8));
    local_70 = (ulonglong)((uint)uVar18 & 1) * 8;
    local_78 = uVar18 >> 1;
    uVar8 = (**(code **)(**(longlong **)
                           (local_70 +
                           *(longlong *)
                            (*(longlong *)(lVar15 + 8) +
                            (*(longlong *)(lVar15 + 0x10) - 1U & local_78) * 8)) + 0x10))();
    uVar9 = (**(code **)(*plVar3 + 0x10))(plVar3);
    if (uVar9 <= uVar8) {
      plVar3 = *(longlong **)
                (local_70 +
                *(longlong *)
                 (*(longlong *)(lVar15 + 8) + (*(longlong *)(lVar15 + 0x10) - 1U & local_78) * 8));
      uVar8 = (**(code **)(**(longlong **)
                             (local_98 +
                             *(longlong *)
                              (*(longlong *)(lVar6 + 8) +
                              (*(longlong *)(lVar6 + 0x10) - 1U & local_b8) * 8)) + 0x10))();
      uVar9 = (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar5 = local_c8;
      if (uVar8 < uVar9) goto LAB_1e5dcc51cd0;
      if (uVar16 != uVar13) {
        puVar14 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & local_b8) * 8) +
                  local_98);
        puVar1 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(local_a8 + 8) +
                   (*(longlong *)(local_a8 + 0x10) - 1U & uVar16 >> 1) * 8) +
                 (ulonglong)((uint)uVar16 & 1) * 8);
        uVar4 = *puVar1;
        *puVar1 = *puVar14;
        *puVar14 = uVar4;
      }
      uVar16 = uVar16 + 1;
      uStack_a0 = uVar16;
    }
    uVar13 = uVar13 + 1;
  } while( true );
}


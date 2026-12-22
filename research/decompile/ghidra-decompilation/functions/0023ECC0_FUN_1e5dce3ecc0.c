/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ecc0
 * RVA: 0x23ECC0
 * Ghidra symbol: FUN_1e5dce3ecc0
 * Signature: undefined FUN_1e5dce3ecc0(void)
 */

void FUN_1e5dce3ecc0(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong *plVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  ulonglong in_stack_ffffffffffffff78;
  undefined1 local_78 [12];
  float fStack_6c;
  longlong *local_68;
  
  lVar11 = *param_1;
  plVar18 = *(longlong **)(lVar11 + 0x270);
  do {
    if (plVar18 == *(longlong **)(lVar11 + 0x278)) {
LAB_1e5dce3ed29:
      lVar8 = FUN_1e5dce353f0(lVar11);
LAB_1e5dce3ed34:
      param_1[1] = lVar8;
      FUN_1e5dce34610(*param_1,lVar8);
      lVar11 = param_1[1];
      plVar18 = (longlong *)0x0;
      if (*(char *)(lVar11 + 0x82) != '\0') {
        lVar8 = *param_1;
        fVar22 = (*(float *)(lVar8 + 0x37c) + *(float *)(lVar8 + 900)) * 0.5 -
                 (*(float *)(lVar11 + 0x30) + *(float *)(lVar11 + 0x28)) * 0.5;
        fVar21 = (*(float *)(lVar8 + 0x378) + *(float *)(lVar8 + 0x380)) * 0.5 -
                 (*(float *)(lVar11 + 0x2c) + *(float *)(lVar11 + 0x24)) * 0.5;
        if (0.0 < fVar21 * fVar21 + fVar22 * fVar22) {
          if ((lVar11 == 0) || (*(int *)(lVar11 + 0x20) != 1)) {
            iVar19 = (int)fVar22;
            iVar14 = iVar19;
            if ((fVar22 < 0.0) && ((float)iVar19 != fVar22)) {
              iVar14 = iVar19 + -1;
            }
            iVar15 = (int)fVar21;
            iVar20 = iVar15;
            if ((fVar21 < 0.0) && ((float)iVar15 != fVar21)) {
              iVar20 = iVar15 + -1;
            }
            *(float *)(lVar11 + 0x24) = (float)iVar20 + *(float *)(lVar11 + 0x24);
            *(float *)(lVar11 + 0x28) = (float)iVar14 + *(float *)(lVar11 + 0x28);
            *(float *)(lVar11 + 0x2c) = (float)iVar20 + *(float *)(lVar11 + 0x2c);
            *(float *)(lVar11 + 0x30) = (float)iVar14 + *(float *)(lVar11 + 0x30);
            lVar11 = param_1[1];
            if ((fVar22 < 0.0) && ((float)iVar19 != fVar22)) {
              iVar19 = iVar19 + -1;
            }
            if ((fVar21 < 0.0) && ((float)iVar15 != fVar21)) {
              iVar15 = iVar15 + -1;
            }
            *(float *)(lVar11 + 0x70) = (float)iVar15 + *(float *)(lVar11 + 0x70);
            *(float *)(lVar11 + 0x74) = (float)iVar19 + *(float *)(lVar11 + 0x74);
            *(float *)(lVar11 + 0x78) = (float)iVar15 + *(float *)(lVar11 + 0x78);
            *(float *)(lVar11 + 0x7c) = (float)iVar19 + *(float *)(lVar11 + 0x7c);
            lVar11 = param_1[1];
            lVar8 = *param_1;
            *(undefined1 *)(lVar8 + 0x828) = 1;
            *(uint *)(lVar8 + 0x82c) = *(uint *)(lVar8 + 0x82c) | 0x42;
            if (lVar11 != 0) {
              for (plVar17 = *(longlong **)(lVar8 + 0x830);
                  (plVar10 = plVar18, plVar17 != *(longlong **)(lVar8 + 0x838) &&
                  (plVar10 = plVar17, *plVar17 != *(longlong *)(lVar11 + 0x18)));
                  plVar17 = plVar17 + 5) {
              }
              *(undefined1 *)((longlong)plVar10 + 0x22) = 1;
              *(uint *)((longlong)plVar10 + 0x24) = *(uint *)((longlong)plVar10 + 0x24) | 0x42;
            }
          }
          else {
            _local_78 = ZEXT416(0);
            local_68 = (longlong *)0x0;
            FUN_1e5dce34ba0(*(undefined8 *)(lVar11 + 8),lVar11 + 0x70,local_78,1,
                            in_stack_ffffffffffffff78 & 0xffffffffffffff00);
            lVar11 = local_78._0_8_;
            plVar17 = plVar18;
            plVar10 = stack0xffffffffffffff90;
            if ((longlong)stack0xffffffffffffff90 - local_78._0_8_ >> 3 != 0) {
              do {
                FUN_1e5dce30400(*(undefined8 *)(local_78._0_8_ + (longlong)plVar17 * 8),local_78);
                plVar17 = (longlong *)((longlong)plVar17 + 1);
                lVar11 = local_78._0_8_;
                plVar10 = stack0xffffffffffffff90;
              } while (plVar17 < (longlong *)
                                 ((longlong)stack0xffffffffffffff90 - local_78._0_8_ >> 3));
            }
            if (plVar10 == local_68) {
              lVar8 = (longlong)plVar10 - lVar11 >> 3;
              if (lVar8 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc21f50();
              }
              uVar1 = lVar8 + 1;
              uVar16 = (longlong)local_68 - lVar11 >> 3;
              if (0x1fffffffffffffff - (uVar16 >> 1) < uVar16) {
                uVar12 = 0x1fffffffffffffff;
              }
              else {
                uVar16 = uVar16 + (uVar16 >> 1);
                uVar12 = uVar1;
                if (uVar1 <= uVar16) {
                  uVar12 = uVar16;
                }
                if (0x1fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05b10();
                }
              }
              plVar9 = (longlong *)FUN_1e5dcc108e0(uVar12 * 8);
              plVar9[lVar8] = param_1[1];
              plVar17 = plVar9;
              plVar13 = (longlong *)local_78._0_8_;
              if (plVar10 != stack0xffffffffffffff90) {
                FUN_1e5dd16b4d0(plVar9,local_78._0_8_,(longlong)plVar10 - local_78._0_8_);
                plVar17 = plVar9 + lVar8 + 1;
                plVar13 = plVar10;
              }
              FUN_1e5dd16b4d0(plVar17,plVar13);
              if (local_78._0_8_ != 0) {
                if ((0xfff < ((longlong)local_68 - local_78._0_8_ & 0xfffffffffffffff8U)) &&
                   (0x1f < (local_78._0_8_ - *(longlong *)(local_78._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              unique0x00009500 = plVar9 + uVar1;
              local_68 = plVar9 + uVar12;
              local_78._0_8_ = plVar9;
            }
            else {
              *plVar10 = param_1[1];
              register0x00000098 = (longlong *)((longlong)stack0xffffffffffffff90 + 8);
            }
            if ((longlong *)local_78._0_8_ != register0x00000098) {
              iVar14 = (int)fVar22;
              iVar19 = (int)fVar21;
              plVar17 = (longlong *)local_78._0_8_;
              do {
                lVar11 = *plVar17;
                iVar20 = iVar14;
                if ((fVar22 < 0.0) && ((float)iVar14 != fVar22)) {
                  iVar20 = iVar14 + -1;
                }
                iVar15 = iVar19;
                if ((fVar21 < 0.0) && ((float)iVar19 != fVar21)) {
                  iVar15 = iVar19 + -1;
                }
                *(float *)(lVar11 + 0x24) = (float)iVar15 + *(float *)(lVar11 + 0x24);
                *(float *)(lVar11 + 0x28) = (float)iVar20 + *(float *)(lVar11 + 0x28);
                *(float *)(lVar11 + 0x2c) = (float)iVar15 + *(float *)(lVar11 + 0x2c);
                *(float *)(lVar11 + 0x30) = (float)iVar20 + *(float *)(lVar11 + 0x30);
                iVar20 = iVar14;
                if ((fVar22 < 0.0) && ((float)iVar14 != fVar22)) {
                  iVar20 = iVar14 + -1;
                }
                iVar15 = iVar19;
                if ((fVar21 < 0.0) && ((float)iVar19 != fVar21)) {
                  iVar15 = iVar19 + -1;
                }
                *(float *)(lVar11 + 0x70) = (float)iVar15 + *(float *)(lVar11 + 0x70);
                *(float *)(lVar11 + 0x74) = (float)iVar20 + *(float *)(lVar11 + 0x74);
                *(float *)(lVar11 + 0x78) = (float)iVar15 + *(float *)(lVar11 + 0x78);
                *(float *)(lVar11 + 0x7c) = (float)iVar20 + *(float *)(lVar11 + 0x7c);
                lVar8 = *param_1;
                *(undefined1 *)(lVar8 + 0x828) = 1;
                *(uint *)(lVar8 + 0x82c) = *(uint *)(lVar8 + 0x82c) | 0x42;
                for (plVar10 = *(longlong **)(lVar8 + 0x830);
                    (plVar13 = plVar18, plVar10 != *(longlong **)(lVar8 + 0x838) &&
                    (plVar13 = plVar10, *plVar10 != *(longlong *)(lVar11 + 0x18)));
                    plVar10 = plVar10 + 5) {
                }
                *(undefined1 *)((longlong)plVar13 + 0x22) = 1;
                *(uint *)((longlong)plVar13 + 0x24) = *(uint *)((longlong)plVar13 + 0x24) | 0x42;
                plVar17 = plVar17 + 1;
              } while (plVar17 != register0x00000098);
            }
            if ((longlong *)local_78._0_8_ != (longlong *)0x0) {
              plVar18 = (longlong *)local_78._0_8_;
              if ((0xfff < ((longlong)local_68 - local_78._0_8_ & 0xfffffffffffffff8U)) &&
                 (plVar18 = *(longlong **)(local_78._0_8_ + -8),
                 0x1f < (ulonglong)(local_78._0_8_ + (-8 - (longlong)plVar18)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250(plVar18);
              local_68 = (longlong *)0x0;
            }
          }
        }
        *(undefined1 *)(param_1[1] + 0x82) = 0;
      }
      lVar6 = DAT_1e5dd3ea8c8;
      lVar11 = param_1[1];
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar8 = *(longlong *)(lVar6 + 0x4048);
      *(undefined8 *)(lVar8 + 0x100) = *(undefined8 *)(lVar11 + 0x24);
      *(undefined1 *)(lVar8 + 0x141) = 1;
      lVar11 = *param_1;
      fVar21 = *(float *)(lVar6 + 0x38f0);
      *(undefined1 *)(param_1[1] + 0x10) = 1;
      *(undefined8 *)(param_1[1] + 0x40) = 0;
      fStack_6c = *(float *)(*param_1 + 0x138) * fVar21;
      local_78 = *(undefined1 (*) [12])(*param_1 + 300);
      uVar7 = FUN_1e5dcdc7170(local_78);
      *(undefined4 *)(param_1[1] + 0x50) = uVar7;
      fStack_6c = *(float *)(*param_1 + 0x148) * fVar21;
      local_78 = *(undefined1 (*) [12])(*param_1 + 0x13c);
      uVar7 = FUN_1e5dcdc7170(local_78);
      *(undefined4 *)(param_1[1] + 0x54) = uVar7;
      *(undefined4 *)(param_1[1] + 0x58) = *(undefined4 *)(lVar11 + 0x94);
      *(undefined4 *)(param_1[1] + 0x5c) = *(undefined4 *)(lVar11 + 0x90);
      fStack_6c = *(float *)(*param_1 + 0x228) * fVar21;
      local_78 = *(undefined1 (*) [12])(*param_1 + 0x21c);
      uVar7 = FUN_1e5dcdc7170(local_78);
      *(undefined4 *)(param_1[1] + 0x60) = uVar7;
      fStack_6c = fVar21 * *(float *)(*param_1 + 0x238);
      local_78 = *(undefined1 (*) [12])(*param_1 + 0x22c);
      uVar7 = FUN_1e5dcdc7170(local_78);
      *(undefined4 *)(param_1[1] + 100) = uVar7;
      *(undefined4 *)(param_1[1] + 0x68) = *(undefined4 *)(lVar11 + 0x100);
      *(undefined4 *)(param_1[1] + 0x6c) = *(undefined4 *)(lVar11 + 0xfc);
      *(bool *)(param_1[1] + 0x80) = *(float *)(lVar11 + 0x104) != 0.0;
      *(undefined1 *)((longlong)param_1 + 100) = 0;
      lVar8 = *(longlong *)(*param_1 + 0x880);
      if (lVar8 != 0) {
        puVar2 = (undefined4 *)(lVar8 + 0xa8);
        lVar6 = param_1[1];
        *(undefined4 *)(lVar6 + 0x38) = *(undefined4 *)(lVar8 + 0xac);
        FUN_1e5dce2f320(lVar6,puVar2,*(int *)(lVar8 + 0xac) + 5);
        FUN_1e5dcdfc560(puVar2,lVar8,*(int *)(param_1[1] + 0x38) + 4);
        *(undefined4 *)(param_1 + 0xd) = 0;
        *(undefined4 *)((longlong)param_1 + 0x6c) = 1;
        uVar7 = *puVar2;
        *puVar2 = 0;
        *(undefined4 *)(param_1 + 0xd) = uVar7;
        uVar7 = *(undefined4 *)(lVar8 + 0xac);
        *(undefined4 *)(lVar8 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x6c);
        *(undefined4 *)((longlong)param_1 + 0x6c) = uVar7;
        lVar6 = param_1[0xe];
        *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(lVar8 + 0xb0);
        *(int *)(lVar8 + 0xb0) = (int)lVar6;
        uVar7 = *(undefined4 *)((longlong)param_1 + 0x74);
        *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)(lVar8 + 0xb4);
        *(undefined4 *)(lVar8 + 0xb4) = uVar7;
        lVar6 = param_1[0xf];
        param_1[0xf] = *(longlong *)(lVar8 + 0xb8);
        *(longlong *)(lVar8 + 0xb8) = lVar6;
      }
      FUN_1e5dcdd6fa0();
      lVar8 = DAT_1e5dd3ea8c8;
      fVar21 = *(float *)(lVar11 + 0x80);
      if ((((fVar21 != 0.0) || (*(float *)(lVar11 + 0x84) != 0.0)) ||
          (*(float *)(lVar11 + 0x88) != 0.0)) || (*(float *)(lVar11 + 0x8c) != 0.0)) {
        lVar6 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
        fVar22 = *(float *)(lVar6 + 0x104);
        fVar3 = *(float *)(lVar6 + 0x24);
        fVar4 = *(float *)(lVar6 + 0x88);
        fVar5 = *(float *)(lVar11 + 0x84);
        *(undefined1 *)(lVar6 + 0xb8) = 1;
        lVar11 = *(longlong *)(lVar8 + 0x4048);
        *(float *)(lVar11 + 0x100) =
             (*(float *)(lVar11 + 0x20) - *(float *)(lVar11 + 0x84)) +
             (*(float *)(lVar6 + 0x100) - *(float *)(lVar6 + 0x20)) + *(float *)(lVar6 + 0x84) +
             fVar21;
        *(float *)(lVar11 + 0x104) =
             (*(float *)(lVar11 + 0x24) - *(float *)(lVar11 + 0x88)) +
             (fVar22 - fVar3) + fVar4 + fVar5;
        *(undefined1 *)(lVar11 + 0x141) = 1;
        FUN_1e5dcdd6fa0();
      }
      return;
    }
    lVar8 = plVar18[1];
    if (*plVar18 == param_2) {
      if (lVar8 != 0) goto LAB_1e5dce3ed34;
      goto LAB_1e5dce3ed29;
    }
    plVar18 = plVar18 + 2;
  } while( true );
}


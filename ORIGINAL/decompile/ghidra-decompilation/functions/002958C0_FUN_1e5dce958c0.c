/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce958c0
 * RVA: 0x2958C0
 * Ghidra symbol: FUN_1e5dce958c0
 * Signature: undefined FUN_1e5dce958c0(void)
 */

void FUN_1e5dce958c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res18;
  float local_res1c;
  undefined1 local_res20 [8];
  undefined8 in_stack_fffffffffffffef8;
  undefined4 uVar17;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  ulonglong local_a8 [14];
  
  lVar10 = DAT_1e5dd3ea8c8;
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar10 = *(longlong *)(lVar10 + 0x4048);
  uVar3 = FUN_1e5dcdc9e60(lVar10,param_1);
  uVar9 = CONCAT44(uVar17,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res18,
                  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar9,&DAT_1e5dd2703d0,0,0);
  local_b4 = *(float *)(lVar10 + 0x104);
  local_b8 = *(float *)(lVar10 + 0x100);
  local_b0 = (float)(int)(local_res18 + 0.99999) + local_b8;
  local_ac = local_res1c + local_b4;
  FUN_1e5dcdd66b0(&local_b8,uVar3,0,0);
  local_res18 = local_b0 - local_b8;
  local_res1c = local_ac - local_b4;
  FUN_1e5dcdd6540(&local_res18);
  uVar9 = uVar9 & 0xffffffff00000000;
  cVar2 = FUN_1e5dce08a90(&local_b8,uVar3,&local_res18,local_res20,uVar9);
  uVar3 = (undefined4)(uVar9 >> 0x20);
  if (cVar2 != '\0') {
    FUN_1e5dcdd7e80(param_1);
  }
  FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),param_1);
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  lVar7 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(param_1 + lVar8) != '\0');
  FUN_1e5dcc0ca90(&local_d8,param_1);
  puVar6 = (undefined8 *)FUN_1e5dcc2a7f0(&local_d8,"##content_anim",0xe);
  if (0xf < (ulonglong)puVar6[3]) {
    puVar6 = (undefined8 *)*puVar6;
  }
  fVar11 = (float)FUN_1e5dce823f0(puVar6);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = local_d8 & 0xffffffffffffff00;
  if (local_res18._0_1_ == '\0') {
    FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),param_1);
  }
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(param_1 + lVar7) != '\0');
  FUN_1e5dcc0ca90(local_a8,param_1,lVar7);
  puVar6 = (undefined8 *)FUN_1e5dcc2a7f0(local_a8,"##content_hover",0xf);
  if (0xf < (ulonglong)puVar6[3]) {
    puVar6 = (undefined8 *)*puVar6;
  }
  fVar12 = (float)FUN_1e5dce823f0(puVar6);
  if (0xf < local_a8[3]) {
    if ((0xfff < local_a8[3] + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8[2] = 0;
  local_a8[3] = 0xf;
  local_a8[0] = local_a8[0] & 0xffffffffffffff00;
  local_d8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39d4);
  fVar13 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uStack_d0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) * fVar13,
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
  lVar8 = DAT_1e5dd3ea8c8;
  uVar4 = FUN_1e5dcdc7170(&local_d8);
  uVar9 = (ulonglong)uVar4;
  local_d8 = *(undefined8 *)(lVar8 + 0x39f4);
  uStack_d0 = CONCAT44(*(float *)(lVar8 + 0x3a00) * fVar13,*(undefined4 *)(lVar8 + 0x39fc));
  uVar4 = FUN_1e5dcdc7170(&local_d8);
  fVar13 = (float)(uVar4 & 0xff) * 0.003921569;
  fVar14 = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
  fVar15 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
  fVar16 = (float)(uVar4 >> 0x18) * 0.003921569;
  local_d8 = CONCAT44(((float)(uVar9 >> 8 & 0xff) * 0.003921569 - fVar14) * fVar12 + fVar14,
                      ((float)(uVar9 & 0xff) * 0.003921569 - fVar13) * fVar12 + fVar13);
  uStack_d0 = CONCAT44(((float)(uVar9 >> 0x18 & 0xff) * 0.003921569 - fVar16) * fVar12 + fVar16,
                       ((float)(uVar9 >> 0x10 & 0xff) * 0.003921569 - fVar15) * fVar12 + fVar15);
  uVar4 = FUN_1e5dcdc7170(&local_d8);
  local_d8 = CONCAT44((float)(uVar4 >> 8 & 0xff) * 0.003921569,(float)(uVar4 & 0xff) * 0.003921569);
  uStack_d0 = CONCAT44((float)(uVar4 >> 0x18) * 0.003921569,
                       (float)(uVar4 >> 0x10 & 0xff) * 0.003921569);
  lVar7 = *(longlong *)(lVar10 + 0x298);
  uVar4 = FUN_1e5dcdc7170(&local_d8);
  if ((uVar4 & 0xff000000) != 0) {
    local_d8 = *(undefined8 *)(lVar7 + 0x88);
    uStack_d0 = *(undefined8 *)(lVar7 + 0x90);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar7 + 0x38) + 8),lVar7,
                    *(undefined4 *)(*(longlong *)(lVar7 + 0x38) + 0x10),&local_b8,
                    CONCAT44(uVar3,uVar4),&local_d8,&DAT_1e5dd2703d0,&DAT_1e5dd2703d3,0,0);
    lVar8 = DAT_1e5dd3ea8c8;
  }
  if (0.01 < fVar11) {
    local_d8 = *(undefined8 *)(lVar8 + 0x3a84);
    uStack_d0._0_4_ = *(undefined4 *)(lVar8 + 0x3a8c);
    uStack_d0._4_4_ = *(float *)(lVar8 + 0x3a90) * *(float *)(lVar8 + 0x38f0);
    uVar3 = FUN_1e5dcdc7170(&local_d8);
    FUN_1e5dcdc77f0(8,uVar3);
    FUN_1e5dcdc7a40(0,fVar11);
    FUN_1e5dcdc7a40(9,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934));
    FUN_1e5dcdc7a40(10,0x3f800000);
    lVar7 = DAT_1e5dd3ea8c8;
    fVar12 = DAT_1e5dd2faa50 * 8.0;
    local_d8 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
    uStack_d0._0_4_ = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940);
    FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_d8);
    *(float *)(lVar7 + 0x393c) = fVar12;
    *(float *)(lVar7 + 0x3940) = fVar12;
    lVar7 = DAT_1e5dd3ea8c8;
    fVar12 = DAT_1e5dd2faa50 * 8.0;
    local_d8 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
    uStack_d0._0_4_ = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc);
    FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_d8);
    *(float *)(lVar7 + 0x38f8) = fVar12;
    *(float *)(lVar7 + 0x38fc) = fVar12;
    lVar7 = DAT_1e5dd3ea8c8;
    local_d8 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3908),5);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x390c));
    FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_d8);
    *(undefined8 *)(lVar7 + 0x3908) = 0;
    lVar7 = DAT_1e5dd3ea8c8;
    fVar13 = *(float *)(lVar10 + 0x28) * 0.5;
    fVar12 = DAT_1e5dd2faa50 * 200.0;
    if (DAT_1e5dd2faa50 * 200.0 <= fVar13) {
      fVar12 = fVar13;
    }
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
    *(float *)(lVar7 + 0x4a18) = fVar12;
    *(undefined4 *)(lVar7 + 0x4a1c) = 0;
    *(undefined4 *)(lVar7 + 0x4a00) = 1;
    if (*(int *)(lVar7 + 0x4ae0) < *(int *)(lVar7 + 0x4ad0)) {
      iVar5 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar7 + 0x4048),param_1);
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                  *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar5)) {
        FUN_1e5dcdc65b0(&local_d8,0x14,"##Popup_%08x",iVar5);
        cVar2 = FUN_1e5dcdd0520(&local_d8,0,0x400016f);
        if (cVar2 == '\0') {
          FUN_1e5dcdd8650();
        }
        else {
          local_res18 = local_b8;
          local_res1c = DAT_1e5dd2faa50 * 20.0 * (1.0 - fVar11) + DAT_1e5dd2faa50 * 5.0 + local_ac;
          lVar10 = DAT_1e5dd3ea8c8;
          FUN_1e5dcdd35b0(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),&local_res18,0);
          FUN_1e5dcdd6af0(*(float *)(*(longlong *)(lVar10 + 0x4048) + 0x28) -
                          (*(float *)(lVar10 + 0x38f8) + *(float *)(lVar10 + 0x38f8)));
          FUN_1e5dcdd6fa0();
          if ((longlong *)param_2[7] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d5fc();
          }
          (**(code **)(*(longlong *)param_2[7] + 0x10))();
          FUN_1e5dcdd70e0();
          lVar10 = DAT_1e5dd3ea8c8;
          *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
          lVar10 = *(longlong *)(lVar10 + 0x4048);
          *(undefined4 *)(lVar10 + 0x1bc) =
               *(undefined4 *)
                (*(longlong *)(lVar10 + 0x1d0) + -4 + (longlong)*(int *)(lVar10 + 0x1c8) * 4);
          *(int *)(lVar10 + 0x1c8) = *(int *)(lVar10 + 0x1c8) + -1;
          FUN_1e5dcdd8650();
        }
      }
      else {
        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
      }
    }
    else {
      *(undefined4 *)(lVar7 + 0x49f8) = 0;
    }
    FUN_1e5dcdc7b50(6);
    FUN_1e5dcdc79e0(1);
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}


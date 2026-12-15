/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0c5a0
 * RVA: 0x20C5A0
 * Ghidra symbol: FUN_1e5dce0c5a0
 * Signature: undefined FUN_1e5dce0c5a0(void)
 */

void FUN_1e5dce0c5a0(float param_1,undefined8 *param_2,undefined1 *param_3)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  undefined8 in_RCX;
  longlong lVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res20;
  float local_res24;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 uVar15;
  undefined8 in_stack_ffffffffffffff00;
  undefined4 uVar16;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 local_c0 [168];
  
  lVar4 = DAT_1e5dd3ea8c8;
  uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar4 + 0x4048);
  if (*(char *)(lVar2 + 0xbb) == '\0') {
    fVar12 = *(float *)(lVar2 + 0x100);
    fVar1 = *(float *)(lVar2 + 0x104);
    uVar9 = FUN_1e5dcdd6d20(in_RCX,param_2,param_3,
                            *(float *)(lVar4 + 0x3930) + *(float *)(lVar4 + 0x3930) +
                            *(float *)(lVar4 + 0x3d80));
    FUN_1e5dcdd6da0(&local_res20,*param_2,uVar9);
    fVar5 = local_res24;
    fVar13 = fVar12 + local_res20;
    fVar14 = fVar1 + local_res24;
    FUN_1e5dcdd6540(&local_res20);
    lVar8 = DAT_1e5dd3ea8c8;
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49bc) =
         *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) | *(uint *)(DAT_1e5dd3ea8c8 + 0x499c);
    lVar3 = *(longlong *)(lVar8 + 0x4048);
    *(undefined4 *)(lVar8 + 0x49b8) = 0;
    *(float *)(lVar8 + 0x49c4) = fVar12;
    *(float *)(lVar8 + 0x49c8) = fVar1;
    *(float *)(lVar8 + 0x49cc) = fVar13;
    *(float *)(lVar8 + 0x49d0) = fVar14;
    *(undefined4 *)(lVar8 + 0x49c0) = 0;
    *(float *)(lVar8 + 0x49d4) = fVar12;
    *(float *)(lVar8 + 0x49d8) = fVar1;
    *(float *)(lVar8 + 0x49dc) = fVar13;
    *(float *)(lVar8 + 0x49e0) = fVar14;
    *(undefined8 *)(lVar8 + 0x4998) = 0;
    if ((((fVar14 < *(float *)(lVar3 + 0x23c) || fVar14 == *(float *)(lVar3 + 0x23c)) ||
         (*(float *)(lVar3 + 0x244) <= fVar1)) ||
        (fVar13 < *(float *)(lVar3 + 0x238) || fVar13 == *(float *)(lVar3 + 0x238))) ||
       (*(float *)(lVar3 + 0x240) <= fVar12)) {
      if (*(char *)(lVar8 + 0x5fb0) == '\0') {
        return;
      }
      uVar9 = 1;
    }
    else {
      *(undefined4 *)(lVar8 + 0x49c0) = 0x200;
      uVar9 = 0x201;
    }
    local_d0 = fVar12;
    fStack_cc = fVar1;
    fStack_c8 = fVar13;
    fStack_c4 = fVar14;
    cVar6 = FUN_1e5dcdd4650(&local_d0,&fStack_c8,1);
    if (cVar6 != '\0') {
      *(undefined4 *)(lVar8 + 0x49c0) = uVar9;
    }
    if (0.0 <= param_1) {
      fVar11 = 1.0;
      if (param_1 <= 1.0) {
        fVar11 = param_1;
      }
    }
    else {
      fVar11 = 0.0;
    }
    local_e0 = *(float *)(lVar8 + 0x3a84);
    fStack_dc = *(float *)(lVar8 + 0x3a88);
    uStack_d8 = *(undefined4 *)(lVar8 + 0x3a8c);
    fStack_d4 = *(float *)(lVar8 + 0x3a90) * *(float *)(lVar8 + 0x38f0);
    uVar9 = FUN_1e5dcdc7170(&local_e0);
    uVar15 = CONCAT44(uVar7,*(undefined4 *)(lVar4 + 0x3934));
    FUN_1e5dcdc8950(CONCAT44(fStack_cc,local_d0),CONCAT44(fStack_c4,fStack_c8),uVar9,1,uVar15);
    uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
    fVar10 = -*(float *)(lVar4 + 0x3938);
    fVar12 = fVar12 - fVar10;
    fVar13 = fVar10 + fVar13;
    fStack_c4 = fVar10 + fVar14;
    local_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3c94);
    fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3c98);
    uStack_d8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3c9c);
    fStack_d4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3ca0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    local_d0 = fVar12;
    fStack_cc = fVar1 - fVar10;
    fStack_c8 = fVar13;
    uVar7 = FUN_1e5dcdc7170(&local_e0);
    uVar15 = CONCAT44(uVar9,fVar11);
    FUN_1e5dcdffc80(*(undefined8 *)(lVar2 + 0x298),&local_d0,uVar7,0,uVar15,
                    CONCAT44(uVar16,*(undefined4 *)(lVar4 + 0x3934)));
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if (param_3 == (undefined1 *)0x0) {
      FUN_1e5dcdc65b0(local_c0,0x20,"%.0f%%",(double)(fVar11 * 100.0 + 0.01));
      param_3 = local_c0;
    }
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res20,
                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,CONCAT44(uVar7,0xbf800000),
                    param_3,0,0);
    local_e4 = local_res24;
    local_e8 = (float)(int)(local_res20 + 0.99999);
    if (0.0 < local_e8) {
      fVar14 = (fVar13 - fVar12) * fVar11 + fVar12 + *(float *)(lVar4 + 0x393c);
      local_e0 = fVar12;
      if ((fVar12 <= fVar14) &&
         (local_e0 = (fVar13 - local_e8) - *(float *)(lVar4 + 0x3944), fVar14 <= local_e0)) {
        local_e0 = fVar14;
      }
      fStack_dc = (fVar1 - fVar10) + (fVar5 - local_res24) * 0.5;
      local_res20 = 0.0;
      local_res24 = 0.5;
      FUN_1e5dcdc86c0(&local_e0,&fStack_c8,param_3,0,&local_e8,&local_res20,&local_d0);
    }
  }
  return;
}


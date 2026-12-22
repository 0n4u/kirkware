/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce09160
 * RVA: 0x209160
 * Ghidra symbol: FUN_1e5dce09160
 * Signature: undefined FUN_1e5dce09160(void)
 */

ulonglong FUN_1e5dce09160(char *param_1,undefined8 *param_2,uint param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  float fVar14;
  float local_res20;
  float local_res24;
  undefined8 in_stack_ffffffffffffff28;
  undefined8 uVar15;
  undefined4 uVar16;
  char *in_stack_ffffffffffffff30;
  ulonglong uVar17;
  char local_b8 [8];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  
  lVar6 = DAT_1e5dd3ea8c8;
  uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar11 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar11 + 0xb8) = 1;
  lVar5 = *(longlong *)(lVar6 + 0x4048);
  if (*(char *)(lVar5 + 0xbb) == '\0') {
    uVar9 = FUN_1e5dcdc9e60(lVar5,param_1);
    pcVar13 = param_1;
    if (param_1 != &DAT_ffffffffffffffff) {
      while (*pcVar13 != '\0') {
        pcVar1 = pcVar13 + 1;
        if (((*pcVar13 == '#') && (*pcVar1 == '#')) ||
           (pcVar13 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
      }
    }
    if (param_1 == pcVar13) {
      local_b0 = 0.0;
      local_ac = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    }
    else {
      uVar15 = CONCAT44(uVar16,0xbf800000);
      in_stack_ffffffffffffff30 = param_1;
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res20,
                      *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar15,param_1,pcVar13,0);
      uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
      local_b0 = (float)(int)(local_res20 + 0.99999);
      local_ac = local_res24;
    }
    fVar3 = *(float *)(lVar5 + 0x100);
    fVar14 = *(float *)(lVar5 + 0x104);
    if ((param_3 >> 0xf & 1) != 0) {
      if (*(float *)(lVar6 + 0x3930) < *(float *)(lVar5 + 0x138)) {
        fVar14 = fVar14 + (*(float *)(lVar5 + 0x138) - *(float *)(lVar6 + 0x3930));
      }
    }
    fVar4 = *(float *)(lVar6 + 0x3930);
    FUN_1e5dcdd6da0(&local_res20,*param_2,
                    *(float *)(lVar6 + 0x392c) + *(float *)(lVar6 + 0x392c) + local_b0,
                    fVar4 + fVar4 + local_ac);
    local_94 = fVar14 + local_res24;
    local_98 = fVar3 + local_res20;
    local_a0 = fVar3;
    local_9c = fVar14;
    FUN_1e5dcdd6540(&local_res20,fVar4);
    uVar11 = FUN_1e5dcdd66b0(&local_a0,uVar9,0,0);
    if ((char)uVar11 != '\0') {
      uVar15 = CONCAT44(uVar16,param_3);
      bVar8 = FUN_1e5dce08a90(&local_a0,uVar9,&local_res20,local_b8,uVar15);
      fVar7 = local_94;
      fVar4 = local_98;
      fVar14 = local_9c;
      fVar3 = local_a0;
      uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((local_b8[0] == '\0') || (local_res20._0_1_ == '\0')) {
        lVar12 = (ulonglong)(local_res20._0_1_ != '\0') + 0x19;
      }
      else {
        lVar12 = 0x1b;
      }
      puVar2 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar12 * 0x10);
      local_90 = *puVar2;
      uStack_8c = puVar2[1];
      uStack_88 = puVar2[2];
      fStack_84 = (float)puVar2[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      local_res20 = local_98;
      local_res24 = local_94;
      local_a8 = local_a0;
      local_a4 = local_9c;
      lVar12 = DAT_1e5dd3ea8c8;
      uVar9 = FUN_1e5dcdc7170(&local_90);
      uVar17 = (ulonglong)in_stack_ffffffffffffff30 & 0xffffffff00000000;
      uVar11 = CONCAT44(uVar16,0x40400000);
      FUN_1e5dcdf9fb0(*(undefined8 *)(*(longlong *)(lVar12 + 0x4048) + 0x298),&local_a8,&local_res20
                      ,uVar9,uVar11,uVar17);
      uVar16 = (undefined4)(uVar17 >> 0x20);
      lVar5 = *(longlong *)(lVar5 + 0x298);
      local_90 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a64);
      uStack_8c = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a68);
      uStack_88 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
      fStack_84 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar10 = FUN_1e5dcdc7170(&local_90);
      if ((uVar10 & 0xff000000) != 0) {
        if ((*(byte *)(lVar5 + 0x30) & 1) == 0) {
          local_res20 = fVar4 - 0.49;
          local_res24 = fVar7 - 0.49;
        }
        else {
          local_res20 = fVar4 - 0.5;
          local_res24 = fVar7 - 0.5;
        }
        local_a8 = fVar3 + 0.5;
        local_a4 = fVar14 + 0.5;
        FUN_1e5dcdf9a50(lVar5,&local_a8,&local_res20,0x40400000,uVar11 & 0xffffffff00000000);
        FUN_1e5dcdf7b00(lVar5,*(undefined8 *)(lVar5 + 0x80),*(undefined4 *)(lVar5 + 0x78),uVar10,1,
                        CONCAT44(uVar16,0x3f800000));
        *(undefined4 *)(lVar5 + 0x78) = 0;
      }
      local_res20 = fVar4 - *(float *)(lVar6 + 0x392c);
      local_res24 = fVar7 - *(float *)(lVar6 + 0x3930);
      local_a8 = fVar3 + *(float *)(lVar6 + 0x392c);
      local_a4 = fVar14 + *(float *)(lVar6 + 0x3930);
      FUN_1e5dcdc86c0(&local_a8,&local_res20,param_1,0,&local_b0,lVar6 + 0x3990,&local_a0);
      return (ulonglong)bVar8;
    }
  }
  return uVar11 & 0xffffffffffffff00;
}


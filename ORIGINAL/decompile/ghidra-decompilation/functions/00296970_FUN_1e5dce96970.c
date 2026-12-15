/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce96970
 * RVA: 0x296970
 * Ghidra symbol: FUN_1e5dce96970
 * Signature: undefined FUN_1e5dce96970(void)
 */

undefined1 FUN_1e5dce96970(char *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res8;
  float local_resc;
  undefined1 local_res10 [8];
  ulonglong in_stack_ffffffffffffff48;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68 [10];
  
  lVar10 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar10 = *(longlong *)(lVar10 + 0x4048);
  uVar2 = FUN_1e5dcdc9e60(lVar10,param_1);
  pcVar5 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar5 != '\0') {
      pcVar8 = pcVar5 + 1;
      if (((*pcVar5 == '#') && (*pcVar8 == '#')) ||
         (pcVar5 = pcVar8, pcVar8 == &DAT_ffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar5) {
    local_80 = 0.0;
    local_resc = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    in_stack_ffffffffffffff48 = CONCAT44((int)(in_stack_ffffffffffffff48 >> 0x20),0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),DAT_1e5dd3ea8c8,in_stack_ffffffffffffff48,
                    param_1,pcVar5,0);
    local_80 = (float)(int)(local_res8 + 0.99999);
  }
  local_84 = *(float *)(lVar10 + 0x104);
  local_88 = *(float *)(lVar10 + 0x100);
  local_80 = local_80 + local_88;
  local_7c = local_resc + local_84;
  FUN_1e5dcdd66b0(&local_88,uVar2,0,0);
  local_res8 = local_80 - local_88;
  local_resc = local_7c - local_84;
  FUN_1e5dcdd6540(&local_res8);
  in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
  uVar1 = FUN_1e5dce08a90(&local_88,uVar2,&local_res8,local_res10,in_stack_ffffffffffffff48);
  uVar2 = (undefined4)(in_stack_ffffffffffffff48 >> 0x20);
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  lVar6 = -1;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (param_1[lVar7] != '\0');
  FUN_1e5dcc0ca90(local_68,param_1);
  puVar4 = (undefined8 *)FUN_1e5dcc2a7f0(local_68,"##text_animation",0x10);
  if (0xf < (ulonglong)puVar4[3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  fVar11 = (float)FUN_1e5dce823f0(puVar4);
  if (0xf < local_68[3]) {
    if ((0xfff < local_68[3] + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68[2] = 0;
  local_68[3] = 0xf;
  local_68[0] = local_68[0] & 0xffffffffffffff00;
  local_78 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  fVar12 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uStack_70 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * fVar12,
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
  lVar7 = DAT_1e5dd3ea8c8;
  uVar3 = FUN_1e5dcdc7170(&local_78);
  uVar9 = (ulonglong)uVar3;
  local_78 = *(undefined8 *)(lVar7 + 0x39f4);
  uStack_70 = CONCAT44(*(float *)(lVar7 + 0x3a00) * fVar12,*(undefined4 *)(lVar7 + 0x39fc));
  uVar3 = FUN_1e5dcdc7170(&local_78);
  fVar12 = (float)(uVar3 & 0xff) * 0.003921569;
  fVar13 = (float)(uVar3 >> 8 & 0xff) * 0.003921569;
  fVar14 = (float)(uVar3 >> 0x10 & 0xff) * 0.003921569;
  fVar15 = (float)(uVar3 >> 0x18) * 0.003921569;
  local_78 = CONCAT44(((float)(uVar9 >> 8 & 0xff) * 0.003921569 - fVar13) * fVar11 + fVar13,
                      ((float)(uVar9 & 0xff) * 0.003921569 - fVar12) * fVar11 + fVar12);
  uStack_70 = CONCAT44(((float)(uVar9 >> 0x18 & 0xff) * 0.003921569 - fVar15) * fVar11 + fVar15,
                       ((float)(uVar9 >> 0x10 & 0xff) * 0.003921569 - fVar14) * fVar11 + fVar14);
  uVar3 = FUN_1e5dcdc7170(&local_78);
  local_78 = CONCAT44((float)(uVar3 >> 8 & 0xff) * 0.003921569,(float)(uVar3 & 0xff) * 0.003921569);
  uStack_70 = CONCAT44((float)(uVar3 >> 0x18) * 0.003921569,
                       (float)(uVar3 >> 0x10 & 0xff) * 0.003921569);
  lVar10 = *(longlong *)(lVar10 + 0x298);
  pcVar5 = param_1;
  do {
    pcVar8 = pcVar5;
    if ((pcVar8 == &DAT_ffffffffffffffff) || (*pcVar8 == '\0')) break;
    pcVar5 = pcVar8 + 1;
  } while ((*pcVar8 != '#') || (*pcVar5 != '#'));
  uVar3 = FUN_1e5dcdc7170(&local_78);
  if ((uVar3 & 0xff000000) != 0) {
    if (pcVar8 == (char *)0x0) {
      do {
        lVar6 = lVar6 + 1;
      } while (param_1[lVar6] != '\0');
      pcVar8 = param_1 + lVar6;
    }
    if (param_1 != pcVar8) {
      local_78 = *(undefined8 *)(lVar10 + 0x88);
      uStack_70 = *(undefined8 *)(lVar10 + 0x90);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                      *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&local_88,
                      CONCAT44(uVar2,uVar3),&local_78,param_1,pcVar8,0,0);
    }
  }
  return uVar1;
}


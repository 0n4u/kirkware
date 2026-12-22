/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce99300
 * RVA: 0x299300
 * Ghidra symbol: FUN_1e5dce99300
 * Signature: undefined FUN_1e5dce99300(void)
 */

undefined1 FUN_1e5dce99300(char *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  undefined8 *puVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res8;
  float local_resc;
  undefined1 local_res18 [16];
  undefined8 in_stack_ffffffffffffff38;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78 [10];
  
  lVar11 = DAT_1e5dd3ea8c8;
  uVar3 = (uint)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar11 = *(longlong *)(lVar11 + 0x4048);
  uVar2 = FUN_1e5dcdc9e60(lVar11,param_1);
  lVar7 = *(longlong *)(*(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60) + 8);
  pcVar6 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar6 != '\0') {
      pcVar9 = pcVar6 + 1;
      if (((*pcVar6 == '#') && (*pcVar9 == '#')) ||
         (pcVar6 = pcVar9, pcVar9 == &DAT_ffffffffffffffff)) break;
    }
  }
  uVar10 = (ulonglong)uVar3 << 0x20;
  pfVar4 = (float *)FUN_1e5dcdff070(lVar7,&local_res8,*(undefined4 *)(lVar7 + 0x14),0x7f7fffff,
                                    uVar10,param_1,pcVar6,0);
  local_94 = *(float *)(lVar11 + 0x104);
  local_98 = *(float *)(lVar11 + 0x100);
  local_90 = local_98 + *pfVar4;
  local_8c = local_94 + pfVar4[1];
  FUN_1e5dcdd66b0(&local_98,uVar2,0,0);
  local_res8 = local_90 - local_98;
  local_resc = local_8c - local_94;
  FUN_1e5dcdd6540(&local_res8);
  uVar10 = uVar10 & 0xffffffff00000000;
  uVar1 = FUN_1e5dce08a90(&local_98,uVar2,local_res18,&local_res8,uVar10);
  uVar2 = (undefined4)(uVar10 >> 0x20);
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  lVar7 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (param_1[lVar8] != '\0');
  FUN_1e5dcc0ca90(local_78,param_1);
  puVar5 = (undefined8 *)FUN_1e5dcc2a7f0(local_78,"##subtab_animation",0x12);
  if (0xf < (ulonglong)puVar5[3]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  fVar12 = (float)FUN_1e5dce823f0(puVar5);
  if (0xf < local_78[3]) {
    if ((0xfff < local_78[3] + 1) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78[2] = 0;
  local_78[3] = 0xf;
  local_78[0] = local_78[0] & 0xffffffffffffff00;
  local_88 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  fVar13 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uStack_80 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * fVar13,
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
  lVar8 = DAT_1e5dd3ea8c8;
  uVar3 = FUN_1e5dcdc7170(&local_88);
  uVar10 = (ulonglong)uVar3;
  local_88 = *(undefined8 *)(lVar8 + 0x39f4);
  uStack_80 = CONCAT44(*(float *)(lVar8 + 0x3a00) * fVar13,*(undefined4 *)(lVar8 + 0x39fc));
  uVar3 = FUN_1e5dcdc7170(&local_88);
  fVar13 = (float)(uVar3 & 0xff) * 0.003921569;
  fVar14 = (float)(uVar3 >> 8 & 0xff) * 0.003921569;
  fVar15 = (float)(uVar3 >> 0x10 & 0xff) * 0.003921569;
  fVar16 = (float)(uVar3 >> 0x18) * 0.003921569;
  local_88 = CONCAT44(((float)(uVar10 >> 8 & 0xff) * 0.003921569 - fVar14) * fVar12 + fVar14,
                      ((float)(uVar10 & 0xff) * 0.003921569 - fVar13) * fVar12 + fVar13);
  uStack_80 = CONCAT44(((float)(uVar10 >> 0x18 & 0xff) * 0.003921569 - fVar16) * fVar12 + fVar16,
                       ((float)(uVar10 >> 0x10 & 0xff) * 0.003921569 - fVar15) * fVar12 + fVar15);
  uVar3 = FUN_1e5dcdc7170(&local_88);
  local_88 = CONCAT44((float)(uVar3 >> 8 & 0xff) * 0.003921569,(float)(uVar3 & 0xff) * 0.003921569);
  uStack_80 = CONCAT44((float)(uVar3 >> 0x18) * 0.003921569,
                       (float)(uVar3 >> 0x10 & 0xff) * 0.003921569);
  lVar11 = *(longlong *)(lVar11 + 0x298);
  pcVar6 = param_1;
  do {
    pcVar9 = pcVar6;
    if ((pcVar9 == &DAT_ffffffffffffffff) || (*pcVar9 == '\0')) break;
    pcVar6 = pcVar9 + 1;
  } while ((*pcVar9 != '#') || (*pcVar6 != '#'));
  uVar3 = FUN_1e5dcdc7170(&local_88);
  lVar8 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x38) + 0x60) + 8);
  fVar12 = *(float *)(lVar8 + 0x14);
  if ((uVar3 & 0xff000000) != 0) {
    if (pcVar9 == (char *)0x0) {
      do {
        lVar7 = lVar7 + 1;
      } while (param_1[lVar7] != '\0');
      pcVar9 = param_1 + lVar7;
    }
    if (param_1 != pcVar9) {
      if (lVar8 == 0) {
        lVar8 = *(longlong *)(*(longlong *)(lVar11 + 0x38) + 8);
      }
      if (fVar12 == 0.0) {
        fVar12 = *(float *)(*(longlong *)(lVar11 + 0x38) + 0x10);
      }
      local_88 = *(undefined8 *)(lVar11 + 0x88);
      uStack_80 = *(undefined8 *)(lVar11 + 0x90);
      FUN_1e5dcdff2d0(lVar8,lVar11,fVar12,&local_98,CONCAT44(uVar2,uVar3),&local_88,param_1,pcVar9,0
                      ,0);
    }
  }
  return uVar1;
}


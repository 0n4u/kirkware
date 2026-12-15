/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce92b00
 * RVA: 0x292B00
 * Ghidra symbol: FUN_1e5dce92b00
 * Signature: undefined FUN_1e5dce92b00(void)
 */

undefined1 FUN_1e5dce92b00(longlong param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar15;
  undefined8 uVar13;
  undefined8 uVar14;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  ulonglong local_88 [14];
  
  lVar7 = DAT_1e5dd3ea8c8;
  uVar4 = (uint)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar7 = *(longlong *)(lVar7 + 0x4048);
  uVar3 = FUN_1e5dcdc9e60(lVar7,param_1);
  local_a8 = *(float *)(lVar7 + 0x100);
  fStack_a4 = *(float *)(lVar7 + 0x104);
  local_a0 = DAT_1e5dd2faa50 * 10.0 + local_a8;
  fStack_9c = DAT_1e5dd2faa50 * 10.0 + fStack_a4;
  FUN_1e5dcdd66b0(&local_a8,uVar3,0,0);
  local_res10 = local_a0 - local_a8;
  local_res14 = fStack_9c - fStack_a4;
  FUN_1e5dcdd6540(&local_res10);
  lVar7 = (ulonglong)uVar4 << 0x20;
  uVar2 = FUN_1e5dce08a90(&local_a8,uVar3,&local_res10,&local_res18,lVar7);
  uVar3 = DAT_1e5dd2fabc8;
  uVar15 = (undefined4)((ulonglong)lVar7 >> 0x20);
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(param_1 + lVar7) != '\0');
  FUN_1e5dcc0ca90(local_88,param_1);
  puVar6 = (undefined8 *)FUN_1e5dcc2a7f0(local_88,"##exit_btn",10);
  if (0xf < (ulonglong)puVar6[3]) {
    puVar6 = (undefined8 *)*puVar6;
  }
  uVar13 = CONCAT44(uVar15,0x3f800000);
  fVar9 = (float)FUN_1e5dce823f0(puVar6);
  if (0xf < local_88[3]) {
    if ((0xfff < local_88[3] + 1) && (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88[2] = 0;
  local_88[3] = 0xf;
  local_88[0] = local_88[0] & 0xffffffffffffff00;
  local_98 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
  fStack_94 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
  fStack_90 = *(float *)(DAT_1e5dd3ea8c8 + 0x39dc);
  fVar10 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  fStack_8c = *(float *)(DAT_1e5dd3ea8c8 + 0x39e0) * fVar10;
  lVar7 = DAT_1e5dd3ea8c8;
  uVar4 = FUN_1e5dcdc7170(&local_98);
  uVar8 = (ulonglong)uVar4;
  local_98 = *(float *)(lVar7 + 0x39e4);
  fStack_94 = *(float *)(lVar7 + 0x39e8);
  fStack_90 = *(float *)(lVar7 + 0x39ec);
  fStack_8c = *(float *)(lVar7 + 0x39f0) * fVar10;
  uVar4 = FUN_1e5dcdc7170(&local_98);
  fVar10 = (float)(uVar4 & 0xff) * 0.003921569;
  fStack_94 = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
  fStack_90 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
  fStack_8c = (float)(uVar4 >> 0x18) * 0.003921569;
  local_98 = ((float)(uVar8 & 0xff) * 0.003921569 - fVar10) * fVar9 + fVar10;
  fStack_94 = ((float)(uVar8 >> 8 & 0xff) * 0.003921569 - fStack_94) * fVar9 + fStack_94;
  fStack_90 = ((float)(uVar8 >> 0x10 & 0xff) * 0.003921569 - fStack_90) * fVar9 + fStack_90;
  uVar8 = uVar8 >> 0x18 & 0xff;
  fStack_8c = ((float)uVar8 * 0.003921569 - fStack_8c) * fVar9 + fStack_8c;
  uVar4 = FUN_1e5dcdc7170(&local_98,fVar10,uVar4 >> 0x18,uVar8,uVar13,uVar3);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)(*(longlong *)(lVar7 + 0x4048) + 0xb8) = 1;
  local_98 = *(float *)(lVar7 + 0x39f4);
  fStack_94 = *(float *)(lVar7 + 0x39f8);
  fStack_90 = *(float *)(lVar7 + 0x39fc);
  fStack_8c = *(float *)(lVar7 + 0x3a00) * fVar9 * 0.05 * *(float *)(lVar7 + 0x38f0);
  uVar5 = FUN_1e5dcdc7170(&local_98);
  local_98 = (float)(uVar5 & 0xff) * 0.003921569;
  fStack_94 = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
  fStack_90 = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
  fStack_8c = (float)(uVar5 >> 0x18) * 0.003921569;
  uVar13 = *(undefined8 *)(*(longlong *)(lVar7 + 0x4048) + 0x298);
  uVar14 = CONCAT44(uVar3,0x40800000);
  FUN_1e5dce820b0(uVar13,CONCAT44(fStack_a4,local_a8),CONCAT44(fStack_9c,local_a0),&local_98,uVar14,
                  0x40000000,uVar13);
  lVar1 = DAT_1e5dd3ea8c8;
  uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
  fVar12 = DAT_1e5dd2faa50 * 1.05;
  fVar11 = (local_a8 + local_a0) * 0.5;
  fVar10 = (fStack_a4 + fStack_9c) * 0.5;
  local_98 = (float)(uVar4 & 0xff) * 0.003921569;
  fStack_94 = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
  fStack_90 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
  fStack_8c = (float)(uVar4 >> 0x18) * 0.003921569;
  fVar9 = fVar12 / 5.0;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar7 = *(longlong *)(lVar1 + 0x4048);
  uVar13 = *(undefined8 *)(lVar7 + 0x298);
  *(undefined1 *)(lVar7 + 0xb8) = 1;
  DAT_1e5dd3ea8e8 = *(undefined4 *)(*(longlong *)(*(longlong *)(lVar1 + 0x4048) + 0x298) + 0x20);
  fVar12 = fVar12 * 5.0;
  local_res10 = fVar11 + 0.0;
  local_res14 = fVar12 + fVar10;
  local_res18 = fVar11 - 0.0;
  local_res1c = fVar10 - fVar12;
  uVar3 = FUN_1e5dcdc7170(&local_98);
  FUN_1e5dcdf9d50(uVar13,&local_res18,&local_res10,uVar3,CONCAT44(uVar15,fVar9));
  local_res10 = fVar12 + fVar11;
  local_res14 = fVar10 + 0.0;
  local_res18 = fVar11 - fVar12;
  local_res1c = fVar10 - 0.0;
  FUN_1e5dcdf9d50(uVar13,&local_res18,&local_res10,uVar3,fVar9);
  FUN_1e5dce92170(&local_res10);
  FUN_1e5dce92310();
  return uVar2;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27260
 * RVA: 0x227260
 * Ghidra symbol: FUN_1e5dce27260
 * Signature: undefined FUN_1e5dce27260(void)
 */

ulonglong FUN_1e5dce27260(undefined1 *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined8 local_res8;
  
  lVar7 = DAT_1e5dd3ea8c8;
  pfVar1 = (float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x100);
  fVar2 = *pfVar1;
  fVar3 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x104);
  uVar4 = *(undefined8 *)pfVar1;
  *(float *)(param_1 + 4) = fVar2;
  *(float *)(param_1 + 8) = fVar3;
  lVar8 = *(longlong *)(lVar7 + 0x4048);
  if ((*(longlong *)(lVar8 + 0x1a8) != 0) || (lVar5 = 0x250, *(longlong *)(lVar7 + 0x4de8) != 0)) {
    lVar5 = 0x220;
  }
  fVar10 = param_3[1];
  if (param_3[1] <= 0.0) {
    fVar10 = *(float *)(lVar5 + 4 + lVar8) - *(float *)(lVar8 + 0x104);
  }
  fVar9 = *param_3;
  if (*param_3 <= 0.0) {
    fVar9 = *(float *)(lVar5 + lVar8) - *(float *)(lVar8 + 0x100);
  }
  local_res8._0_4_ = (undefined4)uVar4;
  *(float *)(param_1 + 0xc) = fVar9;
  *(float *)(param_1 + 0x10) = fVar10;
  *(undefined4 *)(param_1 + 0x14) = (undefined4)local_res8;
  local_res8._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(param_1 + 0x18) = local_res8._4_4_;
  *(float *)(param_1 + 0x1c) = fVar2 + fVar9;
  *(float *)(param_1 + 0x20) = fVar3 + fVar10;
  *(undefined1 *)(*(longlong *)(lVar7 + 0x4048) + 0xb8) = 1;
  lVar8 = *(longlong *)(*(longlong *)(lVar7 + 0x4048) + 0x298);
  *(longlong *)(param_1 + 0x28) = lVar8;
  *(float *)(param_1 + 0x60) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 100) = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 8);
  local_res8 = uVar4;
  uVar6 = FUN_1e5dcdca860(param_1 + 0x14,param_2);
  if ((char)uVar6 != '\0') {
    return uVar6 & 0xffffffffffffff00;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar8 + 0xa8);
  *(undefined1 *)(*(longlong *)(lVar7 + 0x4048) + 0xb8) = 1;
  lVar8 = *(longlong *)(lVar7 + 0x4048);
  *(undefined8 *)(lVar8 + 0x100) = 0;
  *(undefined1 *)(lVar8 + 0x141) = 1;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar7 + 0xe48);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar7 + 0x3810);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(lVar7 + 0x3818);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(lVar7 + 0x3820);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar7 + 0x3828);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar7 + 0x3830);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(lVar7 + 0x3838);
  *(undefined1 *)(*(longlong *)(lVar7 + 0x4048) + 0xb8) = 1;
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(*(longlong *)(lVar7 + 0x4048) + 0x118);
  FUN_1e5dce27770(param_1);
  lVar8 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x499c) = *(uint *)(DAT_1e5dd3ea8c8 + 0x499c) | 0x200;
  *(undefined1 *)(*(longlong *)(lVar8 + 0x4048) + 0xb8) = 1;
  lVar8 = *(longlong *)(lVar8 + 0x4048);
  *(undefined8 *)(lVar8 + 0x100) = *(undefined8 *)(param_1 + 0x50);
  *(undefined1 *)(lVar8 + 0x141) = 1;
  local_res8 = CONCAT44(*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x54),
                        *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x50));
  FUN_1e5dce0ca60(&local_res8);
  lVar8 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar8 = *(longlong *)(lVar8 + 0x4048);
  *(undefined8 *)(lVar8 + 0x100) = 0;
  *(undefined1 *)(lVar8 + 0x141) = 1;
  *param_1 = 1;
  return CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
}


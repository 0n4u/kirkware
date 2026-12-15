/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce09a60
 * RVA: 0x209A60
 * Ghidra symbol: FUN_1e5dce09a60
 * Signature: undefined FUN_1e5dce09a60(void)
 */

ulonglong FUN_1e5dce09a60(undefined4 param_1,float *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  char cVar9;
  undefined8 uVar10;
  float fVar11;
  float local_res10;
  float local_res14;
  char local_res18 [16];
  undefined8 local_58;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  lVar3 = DAT_1e5dd3ea8c8;
  local_58 = *(undefined8 *)param_2;
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  local_50 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) + *param_2;
  local_4c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) + param_2[1];
  cVar4 = FUN_1e5dcdd66b0(&local_58,param_1,0,0);
  uVar7 = FUN_1e5dce08a90(&local_58,param_1,&local_res10,local_res18,0);
  if (cVar4 != '\0') {
    if ((local_res18[0] == '\0') || (local_res10._0_1_ == '\0')) {
      lVar8 = (ulonglong)(local_res10._0_1_ != '\0') + 0x19;
    }
    else {
      lVar8 = 0x1b;
    }
    fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    puVar1 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar8 * 0x10);
    local_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    fStack_3c = (float)puVar1[3] * fVar11;
    lVar8 = DAT_1e5dd3ea8c8;
    cVar4 = local_res18[0];
    cVar9 = local_res10._0_1_;
    uVar5 = FUN_1e5dcdc7170(&local_48);
    local_48 = *(undefined4 *)(lVar8 + 0x39e4);
    uStack_44 = *(undefined4 *)(lVar8 + 0x39e8);
    uStack_40 = *(undefined4 *)(lVar8 + 0x39ec);
    fStack_3c = *(float *)(lVar8 + 0x39f0) * fVar11;
    uVar6 = FUN_1e5dcdc7170(&local_48);
    if ((cVar9 != '\0') || (cVar4 != '\0')) {
      lVar8 = *(longlong *)(lVar2 + 0x298);
      fVar11 = *(float *)(lVar3 + 0x3d80) * 0.5 + 1.0;
      local_res10 = ((float)local_58 + local_50) * 0.5 + 0.0;
      local_res14 = (local_58._4_4_ + local_4c) * 0.5 - 0.5;
      if (((uVar5 & 0xff000000) != 0) && (0.5 <= fVar11)) {
        FUN_1e5dcdf8fb0(lVar8,&local_res10,fVar11,0,0x30);
        *(int *)(lVar8 + 0x78) = *(int *)(lVar8 + 0x78) + -1;
        FUN_1e5dcdf8a20(lVar8,*(undefined8 *)(lVar8 + 0x80),*(undefined4 *)(lVar8 + 0x78),uVar5);
        *(undefined4 *)(lVar8 + 0x78) = 0;
      }
    }
    uVar10 = 3;
    if (*(char *)(lVar2 + 0xb9) != '\0') {
      uVar10 = 1;
    }
    FUN_1e5dcdff9b0(*(undefined8 *)(lVar2 + 0x298),local_58,uVar6,uVar10,0x3f800000);
    if (((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) != 0) &&
        (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(DAT_1e5dd3ea8c8 + 0x49b8))) &&
       (*(char *)(DAT_1e5dd3ea8c8 + 0xe50) != '\0')) {
      if (*(float *)(DAT_1e5dd3ea8c8 + 0x6c) * *(float *)(DAT_1e5dd3ea8c8 + 0x6c) <=
          *(float *)(DAT_1e5dd3ea8c8 + 0x38c0)) {
        FUN_1e5dcdcac70(lVar2);
      }
    }
    uVar7 = uVar7 & 0xff;
  }
  return uVar7;
}


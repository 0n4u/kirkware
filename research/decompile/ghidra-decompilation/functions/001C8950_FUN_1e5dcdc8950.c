/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc8950
 * RVA: 0x1C8950
 * Ghidra symbol: FUN_1e5dcdc8950
 * Signature: undefined FUN_1e5dcdc8950(void)
 */

void FUN_1e5dcdc8950(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4,
                    undefined4 param_5)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  lVar3 = DAT_1e5dd3ea8c8;
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  local_58 = param_2;
  local_50 = param_1;
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar2 + 0x298),&local_50,&local_58,param_3,param_5,0);
  if ((param_4 != '\0') && (fVar1 = *(float *)(lVar3 + 0x3938), 0.0 < fVar1)) {
    local_40 = (float)local_50 + 1.0;
    local_38 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a74);
    uStack_34 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a78);
    uStack_30 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a7c);
    fStack_2c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    local_48 = (float)local_58 + 1.0;
    local_44 = local_58._4_4_ + 1.0;
    local_3c = local_50._4_4_ + 1.0;
    uVar4 = FUN_1e5dcdc7170(&local_38);
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar2 + 0x298),&local_40,&local_48,uVar4,param_5,0,fVar1);
    local_38 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a64);
    uStack_34 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a68);
    uStack_30 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
    fStack_2c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    uVar4 = FUN_1e5dcdc7170(&local_38);
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar2 + 0x298),&local_50,&local_58,uVar4,param_5,0,fVar1);
  }
  return;
}


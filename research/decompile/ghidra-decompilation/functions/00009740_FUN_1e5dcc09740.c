/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc09740
 * RVA: 0x9740
 * Ghidra symbol: FUN_1e5dcc09740
 * Signature: undefined FUN_1e5dcc09740(void)
 */

undefined8
FUN_1e5dcc09740(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 local_108;
  undefined4 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 local_c0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_a8 = &PTR_LAB_1e5dd243970;
  local_90 = 0;
  local_108 = *param_3;
  local_100 = *(undefined4 *)(param_3 + 1);
  local_f8 = (float)*param_4 - (float)local_108;
  local_f4 = *(float *)((longlong)param_4 + 4) - (float)((ulonglong)local_108 >> 0x20);
  local_f0 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
  local_c0 = 0x101;
  local_a0 = param_1;
  (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_108,0x46004003,&local_a8,&local_88);
  *param_5 = local_88;
  param_5[1] = uStack_80;
  param_5[2] = local_78;
  param_5[3] = uStack_70;
  param_5[4] = CONCAT44(uStack_64,local_68);
  param_5[5] = uStack_60;
  param_5[6] = local_58;
  param_5[7] = uStack_50;
  param_5[8] = local_48;
  param_5[9] = uStack_40;
  *(undefined1 (*) [16])(param_5 + 10) = local_38;
  param_5[0xc] = local_28;
  if ((local_38._8_8_ == 0) || ((param_2 != 0 && (local_38._8_8_ != param_2)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


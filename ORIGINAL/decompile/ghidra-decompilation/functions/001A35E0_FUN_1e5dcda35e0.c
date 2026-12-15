/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda35e0
 * RVA: 0x1A35E0
 * Ghidra symbol: FUN_1e5dcda35e0
 * Signature: undefined FUN_1e5dcda35e0(void)
 */

float * FUN_1e5dcda35e0(float *param_1,longlong param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 local_108;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  float local_6c;
  
  if (param_2 != 0) {
    fVar2 = param_3[1] + 0.0;
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = 0;
    local_100 = param_3[2] + 32.0;
    local_78 = 0;
    local_98 = 0;
    uStack_90 = 0;
    fVar1 = *param_3 + 0.0;
    local_e8 = 0;
    local_b8 = &PTR_LAB_1e5dd243970;
    local_f0 = (param_3[2] - 64.0) - local_100;
    local_f4 = (param_3[1] - 0.0) - fVar2;
    local_e0 = 0;
    local_f8 = (*param_3 - 0.0) - fVar1;
    local_d8 = 0;
    local_d0 = 0;
    local_108 = CONCAT44(fVar2,fVar1);
    local_c0 = 0x101;
    local_b0 = param_2;
    (**(code **)(*DAT_1e5dd3ea898 + 0x20))(DAT_1e5dd3ea898,&local_108,0x200400b,&local_b8,&local_98)
    ;
    if (local_6c < 1.0) {
      *param_1 = uStack_90._4_4_ + 0.0;
      param_1[1] = (float)local_88 + 0.0;
      param_1[2] = local_88._4_4_ + 2.0;
      return param_1;
    }
  }
  fVar1 = param_3[2];
  *(undefined8 *)param_1 = *(undefined8 *)param_3;
  param_1[2] = fVar1;
  return param_1;
}


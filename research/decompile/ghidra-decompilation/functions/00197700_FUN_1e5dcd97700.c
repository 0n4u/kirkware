/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97700
 * RVA: 0x197700
 * Ghidra symbol: FUN_1e5dcd97700
 * Signature: undefined FUN_1e5dcd97700(void)
 */

undefined8 * FUN_1e5dcd97700(undefined8 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 local_118;
  float local_110;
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
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 local_78;
  
  if (((DAT_1e5dd3ea8a8 != (longlong *)0x0) && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
     (DAT_1e5dd3ea898 != (longlong *)0x0)) {
    cVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      local_b0 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar2);
      local_100 = DAT_1e5dd3d4a4c;
      local_f4 = DAT_1e5dd3d4a48;
      if (local_b0 != 0) {
        local_118 = 0;
        local_110 = 0.0;
        FUN_1e5dcc05f00(&DAT_1e5dd3d4a50,&local_118);
        local_108 = CONCAT44(local_f4,DAT_1e5dd3d4a44);
        local_b8 = &PTR_LAB_1e5dd243970;
        local_a0 = 0;
        local_78 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_f8 = ((float)local_118 * 8192.0 + DAT_1e5dd3d4a44) - DAT_1e5dd3d4a44;
        local_d8 = 0;
        local_f0 = (local_110 * 8192.0 + local_100) - local_100;
        local_d0 = 0;
        local_c0 = 0x101;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        local_f4 = (local_118._4_4_ * 8192.0 + local_f4) - local_f4;
        local_98 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                  (DAT_1e5dd3ea898,&local_108,0x200400b,&local_b8,&local_98);
        *param_1 = CONCAT44(uStack_88,uStack_8c);
        *(undefined4 *)(param_1 + 1) = uStack_84;
        return param_1;
      }
    }
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}


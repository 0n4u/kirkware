/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97920
 * RVA: 0x197920
 * Ghidra symbol: FUN_1e5dcd97920
 * Signature: undefined FUN_1e5dcd97920(void)
 */

undefined8 FUN_1e5dcd97920(undefined4 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  longlong lVar6;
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
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  longlong local_40;
  
  lVar6 = -1;
  *param_1 = 0xffffffff;
  param_2[2] = 0;
  plVar1 = DAT_1e5dd3ea8a8;
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  *(undefined1 *)puVar4 = 0;
  if ((((plVar1 != (longlong *)0x0) && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) &&
      (DAT_1e5dd3ea898 != (longlong *)0x0)) &&
     (cVar2 = (**(code **)(*plVar1 + 0xd0))(), cVar2 != '\0')) {
    uVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    local_b0 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar3);
    local_100 = DAT_1e5dd3d4a4c;
    local_f4 = DAT_1e5dd3d4a48;
    if (local_b0 != 0) {
      local_118 = 0;
      local_110 = 0.0;
      FUN_1e5dcc05f00(&DAT_1e5dd3d4a50,&local_118);
      local_108 = CONCAT44(local_f4,DAT_1e5dd3d4a44);
      local_b8 = &PTR_LAB_1e5dd243970;
      local_e8 = 0;
      local_e0 = 0;
      local_d8 = 0;
      local_d0 = 0;
      local_f8 = ((float)local_118 * 8192.0 + DAT_1e5dd3d4a44) - DAT_1e5dd3d4a44;
      local_c0 = 0x101;
      local_f0 = (local_110 * 8192.0 + local_100) - local_100;
      local_a0 = 0;
      local_78 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_f4 = (local_118._4_4_ * 8192.0 + local_f4) - local_f4;
      local_98 = 0;
      uStack_90 = 0;
      (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                (DAT_1e5dd3ea898,&local_108,0x200400b,&local_b8,&local_98);
      if (local_40 != 0) {
        uVar3 = FUN_1e5dcc07330();
        *param_1 = uVar3;
        pcVar5 = (char *)FUN_1e5dcf2de20(local_40);
        if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
          do {
            lVar6 = lVar6 + 1;
          } while (pcVar5[lVar6] != '\0');
          FUN_1e5dcc2a700(param_2,pcVar5,lVar6);
        }
        return 1;
      }
    }
  }
  return 0;
}


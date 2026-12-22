/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd41ae0
 * RVA: 0x141AE0
 * Ghidra symbol: FUN_1e5dcd41ae0
 * Signature: undefined FUN_1e5dcd41ae0(void)
 */

undefined8 FUN_1e5dcd41ae0(undefined8 param_1)

{
  int iVar1;
  double *pdVar2;
  undefined8 uVar3;
  double dVar4;
  double local_f8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  
  local_a0 = DAT_1e5dd3ea108;
  uVar3 = (*DAT_1e5dd3ea108)(param_1,1);
  local_98 = DAT_1e5dd3ea108;
  local_c0 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_90 = DAT_1e5dd3ea108;
  local_c8 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  local_88 = DAT_1e5dd3ea140;
  iVar1 = (*DAT_1e5dd3ea140)(param_1);
  if (iVar1 < 4) {
    local_b0 = 1.0;
  }
  else {
    local_80 = DAT_1e5dd3ea108;
    local_b0 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  }
  local_a8 = local_b0;
  local_f8 = (double)FUN_1e5dd167180(uVar3,0x4076800000000000);
  if (local_f8 < 0.0) {
    local_f8 = local_f8 + 360.0;
  }
  local_78 = 0x3ff0000000000000;
  local_70 = 0;
  pdVar2 = (double *)FUN_1e5dcd49400(&local_c0,&local_70,&local_78);
  local_c0 = *pdVar2;
  local_68 = 0x3ff0000000000000;
  local_60 = 0;
  pdVar2 = (double *)FUN_1e5dcd49400(&local_c8,&local_60,&local_68);
  local_c8 = *pdVar2;
  local_e0 = (1.0 - ABS(local_c8 * 2.0 - 1.0)) * local_c0;
  dVar4 = (double)FUN_1e5dd167180(local_f8 / 60.0,0x4000000000000000);
  dVar4 = local_e0 * (1.0 - ABS(dVar4 - 1.0));
  local_b8 = local_c8 - local_e0 / 2.0;
  if (60.0 <= local_f8) {
    local_d8 = local_e0;
    if (120.0 <= local_f8) {
      if (180.0 <= local_f8) {
        local_d0 = local_e0;
        if (240.0 <= local_f8) {
          if (300.0 <= local_f8) {
            local_d8 = 0.0;
            local_d0 = dVar4;
          }
          else {
            local_d8 = 0.0;
            local_e0 = dVar4;
          }
        }
        else {
          local_e0 = 0.0;
          local_d8 = dVar4;
        }
      }
      else {
        local_e0 = 0.0;
        local_d0 = dVar4;
      }
    }
    else {
      local_d0 = 0.0;
      local_e0 = dVar4;
    }
  }
  else {
    local_d0 = 0.0;
    local_d8 = dVar4;
  }
  FUN_1e5dcc55e50(param_1);
  local_58 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(local_e0 + local_b8) * 255.0);
  local_50 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb74);
  local_48 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(local_d8 + local_b8) * 255.0);
  local_40 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb80);
  local_38 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(local_d0 + local_b8) * 255.0);
  local_30 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25faec);
  if (1.0 <= local_a8) {
    local_20 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x406fe00000000000);
  }
  else {
    local_28 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,local_a8 * 255.0);
  }
  local_18 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fc4c);
  return 1;
}


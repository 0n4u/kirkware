/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca3b60
 * RVA: 0xA3B60
 * Ghidra symbol: FUN_1e5dcca3b60
 * Signature: undefined FUN_1e5dcca3b60(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dcca3b60(undefined8 param_1,undefined4 param_2,float *param_3)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  float local_148;
  float local_144;
  float local_140;
  float local_13c [10];
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  code *local_108;
  code *local_100;
  code *local_f8;
  code *local_f0;
  code *local_e8;
  code *local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  undefined1 local_28 [24];
  
  cVar2 = FUN_1e5dcc55ca0(param_1,param_2);
  if (cVar2 == '\0') {
    uVar6 = 0;
  }
  else {
    local_13c[0] = *param_3;
    local_140 = param_3[1];
    local_144 = param_3[2];
    local_148 = param_3[3];
    local_108 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fb74);
    local_100 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_f8 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_13c[0] = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_f0 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fb80);
    local_e8 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_e0 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_140 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_d8 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25faec);
    local_d0 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_c8 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_144 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_c0 = DAT_1e5dd3ea120;
    (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fc4c);
    local_b8 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_b0 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_148 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_a8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
    local_a0 = DAT_1e5dd3ea478;
    (*DAT_1e5dd3ea478)(param_1,param_2);
    local_98 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_90 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_13c[0] = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_88 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x4000000000000000);
    local_80 = DAT_1e5dd3ea478;
    (*DAT_1e5dd3ea478)(param_1,param_2);
    local_78 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_70 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_140 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_68 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x4008000000000000);
    local_60 = DAT_1e5dd3ea478;
    (*DAT_1e5dd3ea478)(param_1,param_2);
    local_58 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_50 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_144 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    local_48 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x4010000000000000);
    local_40 = DAT_1e5dd3ea478;
    (*DAT_1e5dd3ea478)(param_1,param_2);
    local_38 = DAT_1e5dd3ea130;
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      local_30 = DAT_1e5dd3ea128;
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_148 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    if ((((1.0 < local_13c[0]) || (1.0 < local_140)) || (1.0 < local_144)) || (1.0 < local_148)) {
      local_13c[0] = local_13c[0] / 255.0;
      local_140 = local_140 / 255.0;
      local_144 = local_144 / 255.0;
      local_148 = local_148 / 255.0;
    }
    local_13c[1] = 1.0;
    local_13c[2] = 0.0;
    puVar4 = (undefined4 *)FUN_1e5dcc0e540(&local_148,local_13c + 2,local_13c + 1);
    local_13c[9] = (float)*puVar4;
    local_13c[3] = 1.0;
    local_13c[4] = 0.0;
    puVar4 = (undefined4 *)FUN_1e5dcc0e540(&local_144,local_13c + 4,local_13c + 3);
    local_114 = *puVar4;
    local_13c[5] = 1.0;
    local_13c[6] = 0.0;
    puVar4 = (undefined4 *)FUN_1e5dcc0e540(&local_140,local_13c + 6,local_13c + 5);
    local_110 = *puVar4;
    local_13c[7] = 1.0;
    local_13c[8] = 0.0;
    puVar4 = (undefined4 *)FUN_1e5dcc0e540(local_13c,local_13c + 8,local_13c + 7);
    local_10c = *puVar4;
    puVar5 = (undefined1 *)FUN_1e5dcc19040(local_28,local_10c,local_110,local_114,local_13c[9]);
    for (lVar7 = 0x10; lVar7 != 0; lVar7 = lVar7 + -1) {
      *(undefined1 *)param_3 = *puVar5;
      puVar5 = puVar5 + 1;
      param_3 = (float *)((longlong)param_3 + 1);
    }
    uVar6 = 1;
  }
  return uVar6;
}


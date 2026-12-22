/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca78a0
 * RVA: 0xA78A0
 * Ghidra symbol: FUN_1e5dcca78a0
 * Signature: undefined FUN_1e5dcca78a0(void)
 */

undefined4 FUN_1e5dcca78a0(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [8];
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  longlong local_a0;
  undefined1 local_98 [8];
  undefined1 local_90 [16];
  undefined1 local_80 [32];
  undefined1 local_60 [8];
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  undefined1 local_28 [24];
  
  FUN_1e5dcc52d50(local_48,param_1,1);
  FUN_1e5dcc52d50(local_80,param_1,2);
  local_114 = FUN_1e5dcca4720(local_80);
  if (local_114 < 0) {
    local_d0 = DAT_1e5dd3ea218;
    uVar4 = FUN_1e5dcc0f3c0(local_80);
    (*local_d0)(param_1,"unknown ui color: %s",uVar4);
    local_110 = 0;
    thunk_FUN_1e5dcc10ce0(local_80);
    thunk_FUN_1e5dcc10ce0(local_48);
  }
  else {
    FUN_1e5dcc19040(local_90,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    cVar2 = FUN_1e5dcc55ca0(param_1,3);
    if (cVar2 == '\0') {
      local_c8 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      local_11c = (float)dVar1;
      local_c0 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,4);
      local_120 = (float)dVar1;
      local_b8 = DAT_1e5dd3ea108;
      dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,5);
      local_124 = (float)dVar1;
      local_b0 = DAT_1e5dd3ea130;
      iVar3 = (*DAT_1e5dd3ea130)(param_1,6);
      if (iVar3 == 0) {
        local_118 = 255.0;
      }
      else {
        local_a8 = DAT_1e5dd3ea128;
        dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,6);
        local_118 = (float)dVar1;
      }
      local_128 = local_118;
      if ((((1.0 < local_11c) || (1.0 < local_120)) || (1.0 < local_124)) || (1.0 < local_118)) {
        local_11c = local_11c / 255.0;
        local_120 = local_120 / 255.0;
        local_124 = local_124 / 255.0;
        local_128 = local_118 / 255.0;
      }
      local_10c = 0x3f800000;
      local_108 = 0;
      puVar5 = (undefined4 *)FUN_1e5dcc0e540(&local_128,&local_108,&local_10c);
      local_ec = *puVar5;
      local_104 = 0x3f800000;
      local_100 = 0;
      puVar5 = (undefined4 *)FUN_1e5dcc0e540(&local_124,&local_100,&local_104);
      local_e8 = *puVar5;
      local_fc = 0x3f800000;
      local_f8 = 0;
      puVar5 = (undefined4 *)FUN_1e5dcc0e540(&local_120,&local_f8,&local_fc);
      local_e4 = *puVar5;
      local_f4 = 0x3f800000;
      local_f0 = 0;
      puVar5 = (undefined4 *)FUN_1e5dcc0e540(&local_11c,&local_f0,&local_f4);
      local_e0 = *puVar5;
      puVar6 = (undefined1 *)FUN_1e5dcc19040(local_28,local_e0,local_e4,local_e8,local_ec);
      puVar7 = local_90;
      for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      FUN_1e5dcca3b60(param_1,3,local_90);
    }
    FUN_1e5dcc29aa0(local_98,&DAT_1e5dd2fa600);
    FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_d8,local_48);
    uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_60);
    cVar2 = FUN_1e5dcc0e860(local_d8,uVar4);
    if (cVar2 == '\0') {
      puVar6 = local_90;
      puVar7 = local_58;
      for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      local_a0 = FUN_1e5dcc0f240(local_d8);
      local_a0 = local_a0 + 0x160;
      puVar7 = (undefined1 *)FUN_1e5dccce850(local_a0,&local_114);
      puVar6 = local_58;
      for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    local_dc = 0;
    FUN_1e5dcc29a90(local_98);
    thunk_FUN_1e5dcc10ce0(local_80);
    thunk_FUN_1e5dcc10ce0(local_48);
    local_110 = local_dc;
  }
  return local_110;
}


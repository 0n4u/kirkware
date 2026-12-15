/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccec320
 * RVA: 0xEC320
 * Ghidra symbol: FUN_1e5dccec320
 * Signature: undefined FUN_1e5dccec320(void)
 */

void FUN_1e5dccec320(undefined8 *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  *param_1 = &PTR_FUN_1e5dd2673f0;
  local_a8 = FUN_1e5dcc57130(param_1[0x108]);
  local_98 = FUN_1e5dcc60c00(&DAT_1e5dd769790,local_48,&local_a8);
  local_a0 = FUN_1e5dcc0e870(&DAT_1e5dd769790,local_40);
  cVar2 = FUN_1e5dcc0e860(local_98,local_a0);
  if (cVar2 == '\0') {
    uVar3 = FUN_1e5dcd01fd0(&DAT_1e5dd769790,&local_a8);
    puVar4 = (undefined8 *)FUN_1e5dcc0e870(uVar3,local_38);
    local_90 = *puVar4;
    local_88 = param_1;
    local_68 = local_90;
    puVar4 = (undefined8 *)FUN_1e5dcc0e870(uVar3,local_30);
    local_80 = *puVar4;
    puVar4 = (undefined8 *)FUN_1e5dcc0e880(uVar3,local_28);
    local_78 = *puVar4;
    puVar4 = (undefined8 *)FUN_1e5dccff7e0(local_20,local_78,local_80,&local_88);
    local_70 = *puVar4;
    local_60 = local_70;
    FUN_1e5dcd020e0(uVar3,local_18,local_70,local_68);
  }
  lVar1 = param_1[0x109];
  if (lVar1 == 0) {
    local_50 = 0;
  }
  else {
    FUN_1e5dcd4c2d0(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x40);
    local_58 = lVar1;
    local_50 = lVar1;
  }
  param_1[0x109] = 0;
  FUN_1e5dcce7d80(param_1);
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb1da0
 * RVA: 0xB1DA0
 * Ghidra symbol: FUN_1e5dccb1da0
 * Signature: undefined FUN_1e5dccb1da0(void)
 */

undefined1 FUN_1e5dccb1da0(longlong param_1,undefined8 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  float *pfVar4;
  float fVar5;
  undefined1 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_24 = 0;
  local_5c = *(undefined4 *)(param_1 + 0xa8);
  local_60 = *(undefined4 *)(param_1 + 0xac);
  uVar1 = *(undefined1 *)(param_1 + 0xa0);
  local_4c = *(int *)(param_1 + 200);
  local_54 = *(float *)(param_1 + 0xc4);
  fVar5 = DAT_1e5dd2faa50 * 70.0;
  if (local_4c == 0) {
    local_50 = local_54;
    if (local_54 < 0.0) {
      lVar2 = FUN_1e5dcdc7770();
      local_50 = *(float *)(lVar2 + 0x54);
    }
    local_2c = local_50;
    FUN_1e5dcdd6870(0,local_50);
    uVar3 = FUN_1e5dcc0f3c0(param_1 + 0x20);
    local_68 = FUN_1e5dce0b170(uVar3,&local_5c,&local_60,uVar1);
  }
  else if (local_4c == 1) {
    uVar3 = FUN_1e5dcc0f3c0(param_1 + 0x48);
    FUN_1e5dce087f0(uVar3,0);
    local_40 = (float)FUN_1e5dcdd6990();
    pfVar4 = (float *)FUN_1e5dcdd6f00(local_20);
    local_48 = *pfVar4;
    if (0.0 <= local_48 - fVar5) {
      local_44 = local_48 - fVar5;
    }
    else {
      local_44 = 0.0;
    }
    local_3c = local_40 + local_44;
    lVar2 = FUN_1e5dcdc7770();
    local_58 = local_40 + *(float *)(lVar2 + 0x54);
    local_38 = local_58;
    if (local_58 < local_3c) {
      local_38 = local_3c;
    }
    local_34 = local_38;
    if (local_38 <= local_58) {
      local_28 = (float)FUN_1e5dcdd6990();
      pfVar4 = (float *)FUN_1e5dcdd6f60(local_18);
      if (local_28 <= *pfVar4 - fVar5) {
        pfVar4 = (float *)FUN_1e5dcdd6f60(local_10);
        local_30 = *pfVar4 - fVar5;
      }
      else {
        local_30 = (float)FUN_1e5dcdd6990();
      }
      FUN_1e5dcdd6a50(local_30);
    }
    else {
      FUN_1e5dcdd6870(local_38,0xbf800000);
    }
    uVar3 = FUN_1e5dcc0f3c0(param_1 + 0x20);
    local_68 = FUN_1e5dce0b170(uVar3,&local_5c,&local_60,uVar1);
  }
  else {
    uVar3 = FUN_1e5dcc0f3c0(param_1 + 0x48);
    FUN_1e5dce087f0(uVar3,0);
    lVar2 = FUN_1e5dcdc7770();
    FUN_1e5dcdd6870(0,*(undefined4 *)(lVar2 + 0x54));
    uVar3 = FUN_1e5dcc0f3c0(param_1 + 0x20);
    local_68 = FUN_1e5dce0b170(uVar3,&local_5c,&local_60,uVar1);
  }
  FUN_1e5dcca1880(DAT_1e5dd769650,param_2,param_1 + 0x20,local_5c,local_60);
  return local_68;
}


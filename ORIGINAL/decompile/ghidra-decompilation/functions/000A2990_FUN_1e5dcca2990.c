/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca2990
 * RVA: 0xA2990
 * Ghidra symbol: FUN_1e5dcca2990
 * Signature: undefined FUN_1e5dcca2990(void)
 */

undefined1
FUN_1e5dcca2990(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  float *pfVar5;
  float fVar6;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  local_18 = 0;
  local_28 = *(undefined4 *)(param_1 + 0xcc);
  local_24 = *(undefined4 *)(param_1 + 0xd0);
  local_20 = *(undefined4 *)(param_1 + 0xd4);
  local_1c = *(undefined4 *)(param_1 + 0xd8);
  uVar1 = *(uint *)(param_1 + 0xac);
  local_58 = *(float *)(param_1 + 0xc4);
  if (*(int *)(param_1 + 200) == 0) {
    if (local_58 < 0.0) {
      lVar3 = FUN_1e5dcdc7770();
      local_58 = *(float *)(lVar3 + 0x54);
    }
    FUN_1e5dcdd6870(0,local_58);
    uVar4 = FUN_1e5dcc0f3c0(param_1 + 0x20);
    uVar2 = FUN_1e5dce18620(uVar4,&local_28,uVar1);
  }
  else if (*(int *)(param_1 + 200) == 1) {
    fVar6 = (float)FUN_1e5dcdd6eb0();
    if (fVar6 * 1.55 <= 26.0) {
      local_50 = 26.0;
    }
    else {
      local_50 = (float)FUN_1e5dcdd6eb0();
      local_50 = local_50 * 1.55;
    }
    uVar4 = FUN_1e5dcc0f3c0(param_1 + 0x48);
    FUN_1e5dce087f0(uVar4,0);
    fVar6 = (float)FUN_1e5dcdd6990();
    pfVar5 = (float *)FUN_1e5dcdd6f60(local_14);
    local_4c = *pfVar5 - local_50;
    if (local_4c <= fVar6 + 4.0) {
      fVar6 = (float)FUN_1e5dcdd6990();
      if (local_4c < fVar6) {
        local_4c = (float)FUN_1e5dcdd6990();
      }
      FUN_1e5dcdd6a50(local_4c);
    }
    else {
      FUN_1e5dcdd6870(local_4c,0xbf800000);
    }
    uVar4 = FUN_1e5dcc0f3c0(param_1 + 0x20);
    uVar2 = FUN_1e5dce18620(uVar4,&local_28,uVar1 | 0x80);
  }
  else {
    uVar4 = FUN_1e5dcc0f3c0(param_1 + 0x48,param_2,param_3,param_4,0);
    FUN_1e5dce087f0(uVar4,0);
    local_48 = local_58;
    if (local_58 < 0.0) {
      lVar3 = FUN_1e5dcdc7770();
      local_48 = *(float *)(lVar3 + 0x54);
    }
    FUN_1e5dcdd6870(0,local_48);
    uVar4 = FUN_1e5dcc0f3c0(param_1 + 0x20);
    uVar2 = FUN_1e5dce18620(uVar4,&local_28,uVar1 | 0x80);
  }
  FUN_1e5dcca12c0(DAT_1e5dd769650,param_2,param_1 + 0x20,&local_28);
  return uVar2;
}


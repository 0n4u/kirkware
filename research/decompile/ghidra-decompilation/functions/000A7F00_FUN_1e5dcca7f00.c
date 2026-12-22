/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca7f00
 * RVA: 0xA7F00
 * Ghidra symbol: FUN_1e5dcca7f00
 * Signature: undefined FUN_1e5dcca7f00(void)
 */

void FUN_1e5dcca7f00(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong local_d8;
  undefined1 local_c8 [8];
  undefined *local_c0;
  longlong local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [8];
  longlong local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [24];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcc29aa0(local_60,&DAT_1e5dd2fa600);
  FUN_1e5dcc29bd0(local_58);
  local_c0 = &DAT_1e5dd769610;
  FUN_1e5dcc0f250(&DAT_1e5dd769610,local_c8);
  FUN_1e5dcc0e870(local_c0,local_a0);
  while (cVar1 = FUN_1e5dcc0e860(local_c8,local_a0), cVar1 == '\0') {
    local_b8 = FUN_1e5dcc0f240(local_c8);
    cVar1 = FUN_1e5dcc120e0(local_b8 + 0x60,param_1);
    if (cVar1 != '\0') {
      thunk_FUN_1e5dcc2a090(local_58,local_b8);
    }
    FUN_1e5dcc0f230(local_c8);
  }
  local_b0 = local_58;
  local_d8 = FUN_1e5dcc0eab0(local_b0);
  local_98 = FUN_1e5dcc0eaa0(local_b0);
  for (; local_d8 != local_98; local_d8 = local_d8 + 0x20) {
    FUN_1e5dcc0ede0(&DAT_1e5dd769610,&local_a8,local_d8);
    uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_40);
    cVar1 = FUN_1e5dcc0e860(&local_a8,uVar2);
    if (cVar1 == '\0') {
      FUN_1e5dcca26d0(param_1,local_d8);
      FUN_1e5dcca1b50(DAT_1e5dd769650,local_d8);
      FUN_1e5dcccd520(&DAT_1e5dd769610,local_38,local_a8);
      puVar3 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b3e0,local_30);
      local_90 = *puVar3;
      local_70 = local_90;
      puVar3 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b3e0,local_28);
      local_88 = *puVar3;
      puVar3 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b3e0,local_20);
      local_80 = *puVar3;
      puVar3 = (undefined8 *)FUN_1e5dcccd620(local_18,local_80,local_88,local_d8);
      local_78 = *puVar3;
      local_68 = local_78;
      FUN_1e5dcccf670(&DAT_1e5dd76b3e0,local_10,local_78,local_70);
    }
  }
  thunk_FUN_1e5dcc2a450(local_58);
  FUN_1e5dcc29a90(local_60);
  return;
}


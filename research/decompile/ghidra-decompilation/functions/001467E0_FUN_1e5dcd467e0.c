/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd467e0
 * RVA: 0x1467E0
 * Ghidra symbol: FUN_1e5dcd467e0
 * Signature: undefined FUN_1e5dcd467e0(void)
 */

undefined8 FUN_1e5dcd467e0(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined1 local_78 [8];
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcc29aa0(local_78,&DAT_1e5dd2fa190);
  local_70 = param_1;
  puVar2 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b4f8,local_28);
  local_60 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b4f8,local_20);
  local_58 = *puVar2;
  local_48 = FUN_1e5dcc5fa90(local_18,local_58,local_60,&local_70);
  local_50 = FUN_1e5dcc0e870(&DAT_1e5dd76b4f8,local_10);
  cVar1 = FUN_1e5dcc0e860(local_48,local_50);
  if (cVar1 == '\0') {
    local_68 = local_70;
    cVar1 = FUN_1e5dcd46500(local_70);
    if (cVar1 == '\0') {
      local_38 = 0;
      FUN_1e5dcc29a90(local_78);
      local_40 = local_38;
    }
    else {
      local_30 = *local_68;
      FUN_1e5dcc29a90(local_78);
      local_40 = local_30;
    }
  }
  else {
    local_40 = 0;
    FUN_1e5dcc29a90(local_78);
  }
  return local_40;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc571e0
 * RVA: 0x571E0
 * Ghidra symbol: FUN_1e5dcc571e0
 * Signature: undefined FUN_1e5dcc571e0(void)
 */

undefined8 FUN_1e5dcc571e0(undefined8 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  local_58 = param_1;
  puVar2 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_30);
  local_50 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b338,local_28);
  local_48 = *puVar2;
  local_38 = FUN_1e5dcc5fa90(local_20,local_48,local_50,&local_58);
  local_40 = FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_18);
  cVar1 = FUN_1e5dcc0e860(local_38,local_40);
  if (cVar1 != '\0') {
    param_1 = 0;
  }
  return param_1;
}


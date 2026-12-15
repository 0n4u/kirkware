/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46310
 * RVA: 0x146310
 * Ghidra symbol: FUN_1e5dcd46310
 * Signature: undefined FUN_1e5dcd46310(void)
 */

bool FUN_1e5dcd46310(undefined8 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_res8 [4];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_res8[0] = param_1;
  FUN_1e5dcc29aa0(local_30,&DAT_1e5dd2fa190);
  puVar2 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b4f8,local_28);
  uVar3 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b4f8,local_20);
  uVar3 = FUN_1e5dcc5fa90(local_18,*puVar2,uVar3,local_res8);
  uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd76b4f8,local_10);
  cVar1 = FUN_1e5dcc0e860(uVar3,uVar4);
  FUN_1e5dcc29a90(local_30);
  return cVar1 == '\0';
}


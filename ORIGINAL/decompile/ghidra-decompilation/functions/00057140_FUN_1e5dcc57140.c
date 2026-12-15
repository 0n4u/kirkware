/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57140
 * RVA: 0x57140
 * Ghidra symbol: FUN_1e5dcc57140
 * Signature: undefined FUN_1e5dcc57140(void)
 */

undefined8 FUN_1e5dcc57140(undefined8 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_res8 [4];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_res8[0] = param_1;
  puVar2 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_28);
  uVar3 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b338,local_20);
  uVar3 = FUN_1e5dcc5fa90(local_18,*puVar2,uVar3,local_res8);
  uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_10);
  cVar1 = FUN_1e5dcc0e860(uVar3,uVar4);
  if (cVar1 != '\0') {
    local_res8[0] = 0;
  }
  return local_res8[0];
}


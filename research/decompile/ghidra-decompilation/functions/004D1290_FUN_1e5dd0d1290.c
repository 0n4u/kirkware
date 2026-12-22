/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d1290
 * RVA: 0x4D1290
 * Ghidra symbol: FUN_1e5dd0d1290
 * Signature: undefined FUN_1e5dd0d1290(void)
 */

bool FUN_1e5dd0d1290(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char local_res8 [8];
  undefined8 local_res10;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  local_28 = param_1 + 8;
  local_res8[0] = '\x01';
  local_20 = *(undefined8 *)(param_1 + 0x40);
  local_10 = local_res8;
  local_res10 = 0;
  local_18 = 0;
  iVar3 = parse_floating_point<>(*(undefined8 *)(param_1 + 0x78),&local_28,&local_res10);
  if ((local_res8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(longlong **)(param_1 + 0x80) = plVar1 + 1;
    puVar2 = (undefined8 *)*plVar1;
    bVar5 = puVar2 != (undefined8 *)0x0;
    if (bVar5) {
      *puVar2 = local_res10;
    }
    else {
      puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar4 = 0x16;
      FUN_1e5dd0c1fd4();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}


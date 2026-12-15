/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9030
 * RVA: 0xB9030
 * Ghidra symbol: FUN_1e5dccb9030
 * Signature: undefined FUN_1e5dccb9030(void)
 */

undefined4 FUN_1e5dccb9030(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  code *local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_30,param_1,1);
  uVar2 = FUN_1e5dcc28f30(local_30,0,10);
  FUN_1e5dcc93400(&local_80,uVar2,1,1);
  pcVar1 = *(code **)(*DAT_1e5dd76bcf0 + 0x168);
  puVar3 = (undefined8 *)(**(code **)(*DAT_1e5dd76bcf8 + 0x10))(DAT_1e5dd76bcf8,local_58);
  uVar4 = (*pcVar1)(DAT_1e5dd76bcf0,*puVar3,"connect");
  FUN_1e5dcc0ca20(local_50,uVar4);
  local_60 = *(code **)(*DAT_1e5dd76bcf0 + 0x188);
  local_70 = FUN_1e5dcc0f3c0(local_50);
  local_78 = local_80;
  local_68 = local_80;
  (*local_60)(DAT_1e5dd76bcf0,local_80,local_70);
  thunk_FUN_1e5dcc10ce0(local_50);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}


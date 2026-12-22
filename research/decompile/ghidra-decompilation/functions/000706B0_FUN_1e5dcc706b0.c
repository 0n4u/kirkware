/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc706b0
 * RVA: 0x706B0
 * Ghidra symbol: FUN_1e5dcc706b0
 * Signature: undefined FUN_1e5dcc706b0(void)
 */

undefined8 FUN_1e5dcc706b0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int local_108;
  undefined8 local_100;
  undefined8 local_f8;
  code *local_f0;
  code *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  code *local_b8;
  code *local_b0;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [136];
  
  for (local_108 = 1; local_108 < 200; local_108 = local_108 + 1) {
    local_f0 = DAT_1e5dd3ea360;
    iVar2 = (*DAT_1e5dd3ea360)(param_1,local_108,local_88);
    if (iVar2 == 0) break;
    local_e8 = DAT_1e5dd3ea510;
    iVar2 = (*DAT_1e5dd3ea510)(param_1,&DAT_1e5dd261cd8,local_88);
    if (iVar2 == 0) break;
    uVar3 = FUN_1e5dcc55920(param_1,0xffffffff);
    local_d0 = FUN_1e5dcc6be80(uVar3);
    local_100 = FUN_1e5dcc57130(param_1);
    FUN_1e5dcc55e80(param_1,1);
    local_d8 = FUN_1e5dcc60130(&DAT_1e5dd769540,local_a8,&local_100);
    local_e0 = FUN_1e5dcc0e880(&DAT_1e5dd769540,local_a0);
    cVar1 = FUN_1e5dcc0e860(local_d8,local_e0);
    if (cVar1 == '\0') {
      local_f8 = FUN_1e5dcc79150(&DAT_1e5dd769540,&local_100);
      local_c0 = FUN_1e5dcc60130(local_f8,local_98,&local_d0);
      local_c8 = FUN_1e5dcc0e880(local_f8,local_90);
      cVar1 = FUN_1e5dcc0e860(local_c0,local_c8);
      if (cVar1 == '\0') {
        local_b8 = DAT_1e5dd3ea598;
        (*DAT_1e5dd3ea598)(param_1,1);
        return 1;
      }
    }
  }
  local_b0 = DAT_1e5dd3ea598;
  iVar2 = FUN_1e5dcc794a0(&DAT_1e5dd3ea5a8);
  (*local_b0)(param_1,0 < iVar2);
  return 1;
}


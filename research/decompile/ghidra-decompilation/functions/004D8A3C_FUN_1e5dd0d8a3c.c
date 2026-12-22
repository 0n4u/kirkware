/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d8a3c
 * RVA: 0x4D8A3C
 * Ghidra symbol: FUN_1e5dd0d8a3c
 * Signature: undefined FUN_1e5dd0d8a3c(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd0d8a3c(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  char *pcVar6;
  int iVar7;
  longlong *local_res10;
  longlong local_res18;
  undefined8 local_res20;
  
  iVar7 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_1 - 1U) {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 0x16;
    FUN_1e5dd0c1fd4();
    return 0x16;
  }
  __acrt_initialize_multibyte();
  FUN_1e5dd0e8934(0,&DAT_1e5dd3e58d0,0x104);
  _DAT_1e5dd3e62e0 = &DAT_1e5dd3e58d0;
  if ((DAT_1e5dd3e6300 == (char *)0x0) || (pcVar6 = DAT_1e5dd3e6300, *DAT_1e5dd3e6300 == '\0')) {
    pcVar6 = &DAT_1e5dd3e58d0;
  }
  local_res18 = 0;
  local_res20 = 0;
  FUN_1e5dd0d881c(pcVar6,0,0,&local_res18,&local_res20);
  lVar1 = local_res18;
  plVar5 = (longlong *)__acrt_allocate_buffer_for_argv(local_res18,local_res20,1);
  if (plVar5 == (longlong *)0x0) {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    iVar7 = 0xc;
    *puVar4 = 0xc;
  }
  else {
    FUN_1e5dd0d881c(pcVar6,plVar5,plVar5 + lVar1,&local_res18,&local_res20);
    if (param_1 != 1) {
      local_res10 = (longlong *)0x0;
      iVar3 = thunk_FUN_1e5dd0e820c(plVar5,&local_res10);
      plVar2 = local_res10;
      if (iVar3 != 0) {
        FUN_1e5dd0e06e0(local_res10);
        local_res10 = (longlong *)0x0;
        FUN_1e5dd0e06e0(plVar5);
        return iVar3;
      }
      _DAT_1e5dd3e62e8 = 0;
      lVar1 = *local_res10;
      while (lVar1 != 0) {
        local_res10 = local_res10 + 1;
        _DAT_1e5dd3e62e8 = _DAT_1e5dd3e62e8 + 1;
        lVar1 = *local_res10;
      }
      local_res10 = (longlong *)0x0;
      DAT_1e5dd3e62f0 = plVar2;
      FUN_1e5dd0e06e0(0);
      local_res10 = (longlong *)0x0;
      goto LAB_1e5dd0d8ba1;
    }
    _DAT_1e5dd3e62e8 = (int)local_res18 + -1;
    DAT_1e5dd3e62f0 = plVar5;
  }
  plVar5 = (longlong *)0x0;
LAB_1e5dd0d8ba1:
  FUN_1e5dd0e06e0(plVar5);
  return iVar7;
}


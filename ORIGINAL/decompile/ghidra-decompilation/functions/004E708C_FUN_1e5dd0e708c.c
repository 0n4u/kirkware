/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e708c
 * RVA: 0x4E708C
 * Ghidra symbol: FUN_1e5dd0e708c
 * Signature: undefined FUN_1e5dd0e708c(void)
 */

undefined1 * FUN_1e5dd0e708c(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  longlong lVar4;
  char cVar5;
  undefined1 local_res18 [3];
  undefined1 local_res1b;
  undefined1 *local_48;
  longlong local_40;
  undefined1 *local_38;
  longlong local_30;
  undefined8 local_28;
  char local_20;
  
  lVar4 = (longlong)param_3;
  cVar5 = (char)param_1;
  if (-1 < param_3) {
    if (param_1 == 0) {
      iVar1 = _getdrive();
      cVar5 = (char)iVar1;
      if (iVar1 != 0) goto LAB_1e5dd0e70f7;
      local_res18._0_2_ = 0x2e;
    }
    else {
      iVar1 = FUN_1e5dd0e7344();
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_1e5dd0c5c4c();
        *puVar2 = 0xf;
        puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
        *puVar2 = 0xd;
        goto LAB_1e5dd0e70bb;
      }
LAB_1e5dd0e70f7:
      local_res18._1_2_ = 0x2e3a;
      local_res18[0] = cVar5 + '@';
      local_res1b = 0;
    }
    local_30 = lVar4;
    if (param_2 == (undefined1 *)0x0) {
      local_48 = (undefined1 *)0x0;
      local_40 = 0;
      local_28 = 0;
      local_38 = (undefined1 *)_malloc_base(lVar4);
      local_20 = local_38 != (undefined1 *)0x0;
      if (!(bool)local_20) {
        local_30 = 0;
      }
      iVar1 = FUN_1e5dd0d65c8(local_res18,&local_48);
      if (iVar1 != 0) {
        if (local_20 == '\0') {
          return (undefined1 *)0x0;
        }
        thunk_FUN_1e5dd0e06e0(local_38);
        return (undefined1 *)0x0;
      }
      puVar3 = (undefined1 *)FUN_1e5dd0d6998(&local_48);
      if (local_20 != '\0') {
        thunk_FUN_1e5dd0e06e0(local_38);
        return puVar3;
      }
      return puVar3;
    }
    if (0 < param_3) {
      *param_2 = 0;
      local_28 = 0;
      local_20 = 0;
      local_48 = param_2;
      local_40 = lVar4;
      local_38 = param_2;
      iVar1 = FUN_1e5dd0d6444(local_res18,&local_48);
      if (iVar1 == 0) {
        return param_2;
      }
      return (undefined1 *)0x0;
    }
  }
  puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar2 = 0x16;
LAB_1e5dd0e70bb:
  FUN_1e5dd0c1fd4();
  return (undefined1 *)0x0;
}


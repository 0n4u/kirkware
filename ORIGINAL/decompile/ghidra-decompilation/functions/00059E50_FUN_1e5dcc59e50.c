/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc59e50
 * RVA: 0x59E50
 * Ghidra symbol: FUN_1e5dcc59e50
 * Signature: undefined FUN_1e5dcc59e50(void)
 */

void FUN_1e5dcc59e50(undefined8 param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 local_res8;
  int local_res10;
  undefined8 local_res18;
  int local_98;
  undefined8 local_90;
  undefined8 local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [24];
  
  local_res8 = param_1;
  local_res18 = param_3;
  local_98 = param_2;
  local_88 = param_1;
  if ((param_2 < 1) && (-10000 < param_2)) {
    local_80 = DAT_1e5dd3ea140;
    local_res10 = param_2;
    iVar2 = (*DAT_1e5dd3ea140)(param_1);
    local_98 = iVar2 + 1 + local_res10;
  }
  local_res10 = local_98;
  local_78 = DAT_1e5dd3ea458;
  (*DAT_1e5dd3ea458)(local_res8);
  while( true ) {
    local_70 = DAT_1e5dd3ea3c0;
    iVar2 = (*DAT_1e5dd3ea3c0)(local_res8,local_res10);
    if (iVar2 == 0) break;
    local_68 = DAT_1e5dd3ea4f8;
    local_90 = (*DAT_1e5dd3ea4f8)(local_res8,0xffffffff);
    cVar1 = FUN_1e5dcc60820(local_res18,&local_90);
    if (cVar1 == '\0') {
      FUN_1e5dcc608e0(local_res18,local_48,&local_90);
      cVar1 = FUN_1e5dcc55b50(local_res8,0xffffffff,5);
      if (cVar1 == '\0') {
        cVar1 = FUN_1e5dcc55b50(local_res8,0xffffffff,6);
        if (cVar1 == '\0') {
          cVar1 = FUN_1e5dcc55b50(local_res8,0xffffffff,7);
          if (cVar1 != '\0') {
            local_50 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,&local_res8);
            FUN_1e5dcc608e0(local_50,local_18,&local_90);
          }
        }
        else {
          local_58 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,&local_res8);
          FUN_1e5dcc608e0(local_58,local_28,&local_90);
        }
      }
      else {
        local_60 = FUN_1e5dcc618d0(&DAT_1e5dd3ce8c0,&local_res8);
        FUN_1e5dcc608e0(local_60,local_38,&local_90);
        FUN_1e5dcc59e50(local_res8,0xffffffff,local_res18);
      }
      FUN_1e5dcc55e80(local_res8,1);
    }
    else {
      FUN_1e5dcc55e80(local_res8,1);
    }
  }
  return;
}


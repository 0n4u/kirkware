/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd40730
 * RVA: 0x140730
 * Ghidra symbol: FUN_1e5dcd40730
 * Signature: undefined FUN_1e5dcd40730(void)
 */

undefined8 FUN_1e5dcd40730(undefined8 param_1)

{
  char cVar1;
  double dVar2;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b0;
  float local_ac;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  undefined1 local_20 [32];
  
  FUN_1e5dcc53020(param_1,1);
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_a0 = DAT_1e5dd3ea120;
  (*DAT_1e5dd3ea120)(param_1,1,&DAT_1e5dd25fb54);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    local_98 = DAT_1e5dd3ea128;
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_c4 = (float)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  local_90 = DAT_1e5dd3ea120;
  (*DAT_1e5dd3ea120)(param_1,1,&DAT_1e5dd25fb70);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    local_88 = DAT_1e5dd3ea128;
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_c0 = (float)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  local_80 = DAT_1e5dd3ea120;
  (*DAT_1e5dd3ea120)(param_1,1,&DAT_1e5dd262700);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    local_78 = DAT_1e5dd3ea128;
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_bc = (float)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  if (cVar1 != '\0') {
    FUN_1e5dcc05bf0(local_20,local_c4,local_c0,local_bc);
    FUN_1e5dcc05be0(&local_b0);
    cVar1 = FUN_1e5dcc07930(local_20,&local_b0,0);
    FUN_1e5dcc55e50(param_1);
    local_70 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_b0,0));
    local_68 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
    local_60 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_ac,0));
    local_58 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
    local_50 = DAT_1e5dd3ea598;
    if ((((cVar1 == '\0') || ((float)DAT_1e5dd3ea644 <= local_b0)) || (local_b0 <= 0.0)) ||
       (((float)DAT_1e5dd3ea648 <= local_ac || (local_ac <= 0.0)))) {
      local_b8 = 0;
    }
    else {
      local_b8 = 1;
    }
    (*DAT_1e5dd3ea598)(param_1,local_b8);
    local_48 = DAT_1e5dd3ea158;
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd26a1d0);
    return 1;
  }
  FUN_1e5dcc55e50(param_1);
  local_40 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_c4,0));
  local_38 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
  local_30 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_c0,0));
  local_28 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
  return 1;
}


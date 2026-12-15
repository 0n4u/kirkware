/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc71ab0
 * RVA: 0x71AB0
 * Ghidra symbol: FUN_1e5dcc71ab0
 * Signature: undefined FUN_1e5dcc71ab0(void)
 */

undefined8 FUN_1e5dcc71ab0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  int local_e8 [2];
  undefined8 local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  code *local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  undefined1 local_88 [136];
  
  local_e0 = FUN_1e5dcc719e0(param_1,local_e8);
  local_d0 = DAT_1e5dd3ea360;
  local_d8 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,local_e8[0] + 1);
  iVar1 = (*local_d0)(local_e0,(int)dVar3,local_88);
  if (iVar1 == 0) {
    local_c8 = DAT_1e5dd3ea238;
    uVar2 = (*DAT_1e5dd3ea238)(param_1,local_e8[0] + 1,"level out of range");
  }
  else {
    local_c0 = DAT_1e5dd3ea268;
    (*DAT_1e5dd3ea268)(param_1,local_e8[0] + 3);
    local_b8 = DAT_1e5dd3ea148;
    (*DAT_1e5dd3ea148)(param_1,local_e8[0] + 3);
    FUN_1e5dcc71a50(param_1,local_e0,1);
    local_b0 = DAT_1e5dd3ea430;
    (*DAT_1e5dd3ea430)(param_1,local_e0,1);
    local_98 = DAT_1e5dd3ea3c8;
    local_a0 = DAT_1e5dd3ea418;
    local_a8 = DAT_1e5dd3ea108;
    dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,local_e8[0] + 2);
    uVar2 = (*local_a0)(local_e0,local_88,(int)dVar3);
    (*local_98)(param_1,uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


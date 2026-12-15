/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e8b0
 * RVA: 0x7E8B0
 * Ghidra symbol: FUN_1e5dcc7e8b0
 * Signature: undefined FUN_1e5dcc7e8b0(void)
 */

undefined8 * FUN_1e5dcc7e8b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  int local_e8 [4];
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  
  local_e8[0] = 0;
  local_d0 = param_2[2];
  local_d8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_d8 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc881c0(local_a0,&local_d8,0);
  FUN_1e5dcc7d7d0(local_40,local_a0,local_e8);
  if (local_e8[0] != 0) {
    uVar2 = FUN_1e5dcc7c9a0(local_c0,local_a0,local_e8);
    FUN_1e5dcc7c8a0(local_40,uVar2);
    FUN_1e5dcc877e0(local_c0);
  }
  local_d0 = param_3[2];
  local_d8 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    local_d8 = (undefined8 *)*param_3;
  }
  FUN_1e5dcc881c0(local_c0,&local_d8,0);
  FUN_1e5dcc7b790(local_60,local_a0,local_c0);
  FUN_1e5dcc877e0(local_c0);
  FUN_1e5dcc7d7d0(local_80,local_60,local_e8);
  if (local_e8[0] != 0) {
    uVar2 = FUN_1e5dcc7c9a0(local_c0,local_60,local_e8);
    FUN_1e5dcc7c8a0(local_80,uVar2);
    FUN_1e5dcc877e0(local_c0);
  }
  cVar1 = FUN_1e5dcc7e650(local_40,local_80);
  if (cVar1 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    FUN_1e5dcc7aa90(local_80,param_1);
  }
  FUN_1e5dcc877e0(local_80);
  FUN_1e5dcc877e0(local_60);
  FUN_1e5dcc877e0(local_40);
  FUN_1e5dcc877e0(local_a0);
  FUN_1e5dcc10ce0(param_2);
  FUN_1e5dcc10ce0(param_3);
  return param_1;
}


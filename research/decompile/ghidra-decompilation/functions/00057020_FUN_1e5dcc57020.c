/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57020
 * RVA: 0x57020
 * Ghidra symbol: FUN_1e5dcc57020
 * Signature: undefined FUN_1e5dcc57020(void)
 */

undefined8
FUN_1e5dcc57020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *local_90;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = 0;
  local_58 = FUN_1e5dcc29bd0(param_1);
  uVar1 = uVar1 | 1;
  local_90 = (undefined8 *)FUN_1e5dcc0eab0(&DAT_1e5dd76b338);
  local_78 = (undefined8 *)FUN_1e5dcc0eaa0(&DAT_1e5dd76b338);
  for (; local_90 != local_78; local_90 = local_90 + 1) {
    local_80 = *local_90;
    local_70 = local_80;
    FUN_1e5dcc572c0(local_50,local_80);
    local_68 = FUN_1e5dcc5fad0(local_30,local_50,&local_80,param_4,uVar1);
    local_60 = local_68;
    FUN_1e5dcc61750(param_1,local_68);
    thunk_FUN_1e5dcc10ce0(local_30);
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  return param_1;
}


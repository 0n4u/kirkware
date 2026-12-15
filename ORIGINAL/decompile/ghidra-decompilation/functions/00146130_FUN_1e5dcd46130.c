/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd46130
 * RVA: 0x146130
 * Ghidra symbol: FUN_1e5dcd46130
 * Signature: undefined FUN_1e5dcd46130(void)
 */

undefined8
FUN_1e5dcd46130(undefined8 param_1,undefined4 param_2,undefined8 *param_3,int *param_4,int *param_5,
               longlong param_6)

{
  undefined8 uVar1;
  int local_28;
  int local_24;
  longlong local_20;
  longlong local_18;
  undefined8 local_10;
  
  local_20 = FUN_1e5dcd2eda0(param_1,param_2,&local_28,&local_24,0,4);
  if (local_20 == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = (longlong)local_28 * (longlong)local_24 * 4;
    if (param_6 != 0) {
      FUN_1e5dcd49420(param_6,local_20,local_20 + local_18);
    }
    local_10 = FUN_1e5dce046f0(local_28,local_24,local_20);
    FUN_1e5dcd2e250(local_20);
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = local_10;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_28;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = local_24;
    }
    uVar1 = 1;
  }
  return uVar1;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa6d90
 * RVA: 0x3A6D90
 * Ghidra symbol: FUN_1e5dcfa6d90
 * Signature: undefined FUN_1e5dcfa6d90(void)
 */

int FUN_1e5dcfa6d90(undefined8 param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int local_res8 [2];
  
  local_res8[0] = 0;
  uVar2 = param_2 - (int)param_1;
  if (param_3[0xc] == 0) {
    uVar1 = FUN_1e5dcf7cd20(*param_3,uVar2 + 1,local_res8);
    param_3[0xc] = uVar1;
    if (local_res8[0] == 0) {
      FUN_1e5dd16b4d0(uVar1,param_1,uVar2);
      *(undefined1 *)((ulonglong)uVar2 + param_3[0xc]) = 0;
      return local_res8[0];
    }
  }
  else {
    local_res8[0] = 0;
  }
  return local_res8[0];
}


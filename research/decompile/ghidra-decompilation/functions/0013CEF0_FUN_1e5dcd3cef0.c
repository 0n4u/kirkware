/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3cef0
 * RVA: 0x13CEF0
 * Ghidra symbol: FUN_1e5dcd3cef0
 * Signature: undefined FUN_1e5dcd3cef0(void)
 */

void FUN_1e5dcd3cef0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_res20;
  undefined1 local_b8 [8];
  undefined1 local_b0 [176];
  
  local_res20 = param_4;
  FUN_1e5dcc29aa0(local_b8,param_1);
  uVar1 = FUN_1e5dcd49150(local_b0,param_3,&local_res20);
  uVar2 = FUN_1e5dcd49b60(param_1 + 0x50,param_2);
  FUN_1e5dcd49180(uVar2,uVar1);
  FUN_1e5dcd3d200(local_b0);
  FUN_1e5dcc29a90(local_b8);
  return;
}


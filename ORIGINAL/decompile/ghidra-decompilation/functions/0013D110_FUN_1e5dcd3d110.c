/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d110
 * RVA: 0x13D110
 * Ghidra symbol: FUN_1e5dcd3d110
 * Signature: undefined FUN_1e5dcd3d110(void)
 */

undefined8
FUN_1e5dcd3d110(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  undefined1 local_40 [8];
  longlong local_38;
  undefined1 local_30 [8];
  longlong local_28;
  undefined1 local_20 [8];
  undefined8 local_18;
  
  uVar2 = 0;
  FUN_1e5dcc29aa0(local_20,param_1,param_3,param_4,0);
  local_18 = FUN_1e5dcc29bd0(param_2);
  local_38 = param_1 + 0x50;
  FUN_1e5dcc0f250(local_38,local_40,param_3,param_4,uVar2 | 1);
  FUN_1e5dcc0e870(local_38,local_30);
  while( true ) {
    cVar1 = FUN_1e5dcc0e860(local_40,local_30);
    if (cVar1 != '\0') break;
    local_28 = FUN_1e5dcc0f240(local_40);
    FUN_1e5dcd49ca0(param_2,local_28 + 0x20);
    FUN_1e5dcc0f230(local_40);
  }
  FUN_1e5dcc29a90(local_20);
  return param_2;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d050
 * RVA: 0x13D050
 * Ghidra symbol: FUN_1e5dcd3d050
 * Signature: undefined FUN_1e5dcd3d050(void)
 */

undefined8 FUN_1e5dcd3d050(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  longlong local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_40,param_1);
  local_38 = param_1 + 0x50;
  FUN_1e5dcc0ede0(local_38,local_48,param_2);
  local_30 = param_1 + 0x50;
  uVar2 = FUN_1e5dcc0e870(local_30,local_18);
  cVar1 = FUN_1e5dcc0e860(local_48,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_48);
    local_28 = *(undefined8 *)(lVar3 + 0xb8);
    FUN_1e5dcc29a90(local_40);
  }
  else {
    local_20 = 0;
    FUN_1e5dcc29a90(local_40);
    local_28 = local_20;
  }
  return local_28;
}


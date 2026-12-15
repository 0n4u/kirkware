/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3cfb0
 * RVA: 0x13CFB0
 * Ghidra symbol: FUN_1e5dcd3cfb0
 * Signature: undefined FUN_1e5dcd3cfb0(void)
 */

void FUN_1e5dcd3cfb0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_38 [8];
  longlong local_30;
  longlong local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_20,param_1);
  local_30 = param_1 + 0x50;
  FUN_1e5dcc0ede0(local_30,local_38,param_2);
  local_28 = param_1 + 0x50;
  uVar2 = FUN_1e5dcc0e870(local_28,local_18);
  cVar1 = FUN_1e5dcc0e860(local_38,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_38);
    *(undefined8 *)(lVar3 + 0xb8) = param_3;
  }
  FUN_1e5dcc29a90(local_20);
  return;
}


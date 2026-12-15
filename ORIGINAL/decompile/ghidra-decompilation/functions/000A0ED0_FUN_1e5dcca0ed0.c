/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca0ed0
 * RVA: 0xA0ED0
 * Ghidra symbol: FUN_1e5dcca0ed0
 * Signature: undefined FUN_1e5dcca0ed0(void)
 */

bool FUN_1e5dcca0ed0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  longlong local_20;
  longlong local_18;
  undefined1 local_10 [16];
  
  FUN_1e5dcc29aa0(local_28,param_1);
  local_20 = param_1 + 0x168;
  FUN_1e5dcc0ede0(local_20,local_30,param_2);
  local_18 = param_1 + 0x168;
  uVar2 = FUN_1e5dcc0e870(local_18,local_10);
  cVar1 = FUN_1e5dcc0e860(local_30,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_30);
    *param_3 = *(undefined8 *)(lVar3 + 0x20);
    FUN_1e5dcc29a90(local_28);
  }
  else {
    FUN_1e5dcc29a90(local_28);
  }
  return cVar1 == '\0';
}


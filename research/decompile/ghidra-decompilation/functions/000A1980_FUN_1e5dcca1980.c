/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca1980
 * RVA: 0xA1980
 * Ghidra symbol: FUN_1e5dcca1980
 * Signature: undefined FUN_1e5dcca1980(void)
 */

undefined1
FUN_1e5dcca1980(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  longlong local_30;
  longlong local_28;
  longlong local_20;
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_38,param_1);
  local_30 = param_1 + 0x268;
  FUN_1e5dcc0ede0(local_30,local_40,param_2);
  local_28 = param_1 + 0x268;
  uVar2 = FUN_1e5dcc0e870(local_28,local_18);
  cVar1 = FUN_1e5dcc0e860(local_40,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_40);
    uVar4 = FUN_1e5dcc79490(lVar3 + 0x20);
    if (param_3 < uVar4) {
      local_20 = FUN_1e5dcc0f240(local_40);
      local_20 = local_20 + 0x20;
      puVar5 = (undefined8 *)FUN_1e5dcccddc0(local_20,param_3);
      *param_4 = *puVar5;
      FUN_1e5dcc29a90(local_38);
      return 1;
    }
  }
  FUN_1e5dcc29a90(local_38);
  return 0;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca1a90
 * RVA: 0xA1A90
 * Ghidra symbol: FUN_1e5dcca1a90
 * Signature: undefined FUN_1e5dcca1a90(void)
 */

void FUN_1e5dcca1a90(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc29aa0(local_20,param_1);
  uVar1 = FUN_1e5dcccdcb0(param_1 + 0x268,param_2);
  uVar2 = FUN_1e5dcc79490(uVar1);
  if (uVar2 <= param_3) {
    uVar3 = FUN_1e5dcc3e330(local_18,0,0);
    FUN_1e5dcccddd0(uVar1,param_3 + 1,uVar3);
  }
  uVar3 = *param_4;
  puVar4 = (undefined8 *)FUN_1e5dcccddc0(uVar1,param_3);
  *puVar4 = uVar3;
  FUN_1e5dcc29a90(local_20);
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc1ed0
 * RVA: 0xC1ED0
 * Ghidra symbol: FUN_1e5dccc1ed0
 * Signature: undefined FUN_1e5dccc1ed0(void)
 */

undefined8 FUN_1e5dccc1ed0(undefined8 param_1)

{
  char cVar1;
  undefined8 local_30;
  code *local_28;
  undefined8 local_20;
  code *local_18;
  
  local_30 = 0;
  local_28 = DAT_1e5dd3ea2d8;
  local_20 = (*DAT_1e5dd3ea2d8)(param_1,1,&local_30);
  cVar1 = FUN_1e5dcd9d190(local_20);
  if (cVar1 != '\0') {
    FUN_1e5dcd96f40();
  }
  local_18 = DAT_1e5dd3ea598;
  (*DAT_1e5dd3ea598)(param_1,cVar1);
  return 1;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5bed0
 * RVA: 0x5BED0
 * Ghidra symbol: FUN_1e5dcc5bed0
 * Signature: undefined FUN_1e5dcc5bed0(void)
 */

undefined8 FUN_1e5dcc5bed0(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  double dVar3;
  undefined4 local_28;
  
  lVar2 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar2 != 0) {
    local_28 = 1;
    cVar1 = FUN_1e5dcc55ba0(param_1,2);
    if (cVar1 == '\0') {
      dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      local_28 = (int)dVar3;
    }
    FUN_1e5dcc55e80(lVar2,local_28);
  }
  return 0;
}


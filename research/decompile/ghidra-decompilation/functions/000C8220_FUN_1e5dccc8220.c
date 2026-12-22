/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc8220
 * RVA: 0xC8220
 * Ghidra symbol: FUN_1e5dccc8220
 * Signature: undefined FUN_1e5dccc8220(void)
 */

undefined8 FUN_1e5dccc8220(undefined8 param_1)

{
  undefined4 local_18;
  
  if ((DAT_1e5dd3ea600 == 0) || (DAT_1e5dd3ea0ba == '\0')) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  (*DAT_1e5dd3ea598)(param_1,local_18);
  return 1;
}


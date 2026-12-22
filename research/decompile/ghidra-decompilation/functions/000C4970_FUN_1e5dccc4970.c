/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4970
 * RVA: 0xC4970
 * Ghidra symbol: FUN_1e5dccc4970
 * Signature: undefined FUN_1e5dccc4970(void)
 */

undefined8 FUN_1e5dccc4970(undefined8 param_1)

{
  char cVar1;
  undefined1 local_18;
  
  local_18 = 0;
  if (DAT_1e5dd3ea8a8 == 0) {
LAB_1e5dccc499b:
    if (DAT_1e5dd3ce9bc == '\0') goto LAB_1e5dccc49ab;
  }
  else {
    cVar1 = FUN_1e5dcc933c0(DAT_1e5dd3ea8a8);
    if (cVar1 == '\0') goto LAB_1e5dccc499b;
  }
  local_18 = 1;
LAB_1e5dccc49ab:
  (*DAT_1e5dd3ea598)(param_1,local_18);
  return 1;
}


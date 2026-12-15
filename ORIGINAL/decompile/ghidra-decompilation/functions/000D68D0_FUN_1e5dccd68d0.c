/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd68d0
 * RVA: 0xD68D0
 * Ghidra symbol: FUN_1e5dccd68d0
 * Signature: undefined FUN_1e5dccd68d0(void)
 */

undefined8 * FUN_1e5dccd68d0(undefined8 *param_1)

{
  char *local_18;
  undefined1 local_10;
  
  local_10 = 1;
  *param_1 = &PTR_FUN_1e5dd190d98;
  local_18 = "Service already exists.";
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(&local_18);
  *param_1 = &PTR_FUN_1e5dd267108;
  return param_1;
}


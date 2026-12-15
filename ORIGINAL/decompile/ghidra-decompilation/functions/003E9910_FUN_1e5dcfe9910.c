/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9910
 * RVA: 0x3E9910
 * Ghidra symbol: FUN_1e5dcfe9910
 * Signature: undefined FUN_1e5dcfe9910(void)
 */

int FUN_1e5dcfe9910(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_18;
  char local_10;
  
  local_10 = '\0';
  local_18 = param_1;
  FUN_1e5dcfe9c10(&local_18,FUN_1e5dcfe9980,param_2,param_3);
  if (local_10 != '\0') {
    FUN_1e5dcfe8570(local_18);
    return (int)local_10;
  }
  return 0;
}


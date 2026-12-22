/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef16b0
 * RVA: 0x2F16B0
 * Ghidra symbol: FUN_1e5dcef16b0
 * Signature: undefined FUN_1e5dcef16b0(void)
 */

void FUN_1e5dcef16b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1e5dcecb0a0(param_1,param_2,param_1);
  if (cVar1 != '\0') {
    FUN_1e5dceeff20(param_2,param_1);
  }
  cVar1 = FUN_1e5dcecb0a0();
  if (cVar1 != '\0') {
    FUN_1e5dceeff20(param_3,param_2);
    cVar1 = FUN_1e5dcecb0a0();
    if (cVar1 != '\0') {
      FUN_1e5dceeff20(param_2,param_1);
    }
  }
  return;
}


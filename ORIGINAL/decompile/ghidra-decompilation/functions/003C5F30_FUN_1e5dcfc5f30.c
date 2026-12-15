/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5f30
 * RVA: 0x3C5F30
 * Ghidra symbol: FUN_1e5dcfc5f30
 * Signature: undefined FUN_1e5dcfc5f30(void)
 */

void FUN_1e5dcfc5f30(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x50434c54,param_2,0);
  if (iVar1 == 0) {
    FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad4b0,param_1 + 0x310);
  }
  return;
}


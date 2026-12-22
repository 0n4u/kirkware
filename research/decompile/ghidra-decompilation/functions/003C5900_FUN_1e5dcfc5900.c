/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5900
 * RVA: 0x3C5900
 * Ghidra symbol: FUN_1e5dcfc5900
 * Signature: undefined FUN_1e5dcfc5900(void)
 */

void FUN_1e5dcfc5900(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x68656164,param_2,0);
  if (iVar1 == 0) {
    FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad2a0,param_1 + 0x100);
  }
  return;
}


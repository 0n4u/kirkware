/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5950
 * RVA: 0x3C5950
 * Ghidra symbol: FUN_1e5dcfc5950
 * Signature: undefined FUN_1e5dcfc5950(void)
 */

void FUN_1e5dcfc5950(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x636d6170,param_2,param_1 + 0x298);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dcf79fb0(param_2,*(undefined4 *)(param_1 + 0x298),param_1 + 0x290);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x298) = 0;
    }
  }
  return;
}


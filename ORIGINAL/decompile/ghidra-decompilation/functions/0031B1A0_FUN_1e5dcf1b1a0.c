/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b1a0
 * RVA: 0x31B1A0
 * Ghidra symbol: FUN_1e5dcf1b1a0
 * Signature: undefined FUN_1e5dcf1b1a0(void)
 */

void FUN_1e5dcf1b1a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  if (cVar1 != '\0') {
    DAT_1e5dd3d4a94 = 0;
  }
  (*DAT_1e5dd40a9b8)(param_1,param_2,param_3,param_4,param_5);
  return;
}


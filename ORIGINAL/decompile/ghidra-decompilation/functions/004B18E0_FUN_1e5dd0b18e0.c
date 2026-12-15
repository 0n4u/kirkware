/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b18e0
 * RVA: 0x4B18E0
 * Ghidra symbol: FUN_1e5dd0b18e0
 * Signature: undefined FUN_1e5dd0b18e0(void)
 */

void FUN_1e5dd0b18e0(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  
  *(undefined1 *)(param_1 + 0x3c1) = 1;
  if ((undefined8 *)(param_1 + 0x3c8) != param_2) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc2a700((undefined8 *)(param_1 + 0x3c8),puVar1,param_2[2]);
  }
  *(undefined4 *)(param_1 + 1000) = param_3;
  return;
}


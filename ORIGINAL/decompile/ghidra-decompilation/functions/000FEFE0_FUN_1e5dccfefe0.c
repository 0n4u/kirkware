/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfefe0
 * RVA: 0xFEFE0
 * Ghidra symbol: FUN_1e5dccfefe0
 * Signature: undefined FUN_1e5dccfefe0(void)
 */

void FUN_1e5dccfefe0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dcd0a300(param_1,lVar1,param_2,param_3,param_4);
  }
  else {
    FUN_1e5dccfcae0(lVar1,param_4);
    *(undefined4 *)(lVar1 + 0x138) = *param_3;
    *(undefined8 *)(lVar1 + 0x140) = *param_2;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x148;
  }
  return;
}


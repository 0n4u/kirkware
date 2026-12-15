/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd952281
 * RVA: 0xD52281
 * Ghidra symbol: FUN_1e5dd952281
 * Signature: undefined FUN_1e5dd952281(void)
 */

void FUN_1e5dd952281(undefined8 param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  longlong unaff_RBX;
  undefined8 unaff_retaddr;
  
  *(longlong *)(param_2 + (longlong)param_4) =
       *(longlong *)(param_2 + (longlong)param_4) + unaff_RBX;
  *param_4 = *param_4 + 0x7cddab34;
  FUN_1e5dd9522c0(param_1,unaff_retaddr);
  return;
}


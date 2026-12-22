/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd811a76
 * RVA: 0xC11A76
 * Ghidra symbol: FUN_1e5dd811a76
 * Signature: undefined FUN_1e5dd811a76(void)
 */

void FUN_1e5dd811a76(undefined8 param_1,longlong param_2)

{
  undefined8 unaff_RSI;
  undefined8 unaff_retaddr;
  
  *(undefined8 *)(param_2 + -8) = unaff_RSI;
  *(longlong *)(param_2 + -0x10) = param_2 + -8;
  FUN_1e5dd8119ca(param_1,unaff_retaddr);
  return;
}


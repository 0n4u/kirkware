/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe73a0
 * RVA: 0x3E73A0
 * Ghidra symbol: FUN_1e5dcfe73a0
 * Signature: undefined FUN_1e5dcfe73a0(void)
 */

void FUN_1e5dcfe73a0(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  
  for (plVar1 = *(longlong **)(param_1 + 0x160); plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 0x50))(param_1,plVar1,param_2);
  }
  return;
}


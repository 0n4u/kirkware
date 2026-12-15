/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe72b0
 * RVA: 0x3E72B0
 * Ghidra symbol: FUN_1e5dcfe72b0
 * Signature: undefined FUN_1e5dcfe72b0(void)
 */

undefined8 FUN_1e5dcfe72b0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0xffffffffffffffff;
    }
    if ((int)plVar1[3] == 4) break;
    plVar1 = (longlong *)plVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcfe72da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x28))();
  return uVar2;
}


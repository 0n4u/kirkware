/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7550
 * RVA: 0x3E7550
 * Ghidra symbol: FUN_1e5dcfe7550
 * Signature: undefined FUN_1e5dcfe7550(void)
 */

undefined8 FUN_1e5dcfe7550(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0x1a;
    }
    if ((int)plVar1[3] == 4) break;
    plVar1 = (longlong *)plVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcfe7578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x30))(param_1,plVar1,param_2);
  return uVar2;
}


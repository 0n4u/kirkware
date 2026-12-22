/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001e70
 * RVA: 0x401E70
 * Ghidra symbol: FUN_1e5dd001e70
 * Signature: undefined FUN_1e5dd001e70(void)
 */

undefined8 FUN_1e5dd001e70(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 *in_stack_00000030;
  
  *in_stack_00000030 = 0;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      FUN_1e5dcfe90a0(param_1,"send: no filter connected");
      *in_stack_00000030 = 2;
      return 0xffffffffffffffff;
    }
    if (*(char *)((longlong)plVar1 + 0x24) != '\0') break;
    plVar1 = (longlong *)plVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd001ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
  return uVar2;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001e00
 * RVA: 0x401E00
 * Ghidra symbol: FUN_1e5dd001e00
 * Signature: undefined FUN_1e5dd001e00(void)
 */

undefined8
FUN_1e5dd001e00(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined4 *param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  *param_5 = 0;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      FUN_1e5dcfe90a0(param_1,"recv: no filter connected");
      *param_5 = 2;
      return 0xffffffffffffffff;
    }
    if (*(char *)((longlong)plVar1 + 0x24) != '\0') break;
    plVar1 = (longlong *)plVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd001e69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_1);
  return uVar2;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0027b0
 * RVA: 0x4027B0
 * Ghidra symbol: FUN_1e5dd0027b0
 * Signature: undefined FUN_1e5dd0027b0(void)
 */

longlong FUN_1e5dd0027b0(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return (ulonglong)(uint7)(int7)(int3)((uint)param_2 >> 8) << 8;
    }
    if (*(char *)((longlong)plVar1 + 0x24) != '\0') break;
    plVar1 = (longlong *)plVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0027df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*plVar1 + 0x40))(plVar1,param_1);
  return lVar2;
}


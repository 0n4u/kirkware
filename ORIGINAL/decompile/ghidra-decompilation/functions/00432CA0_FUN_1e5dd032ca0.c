/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032ca0
 * RVA: 0x432CA0
 * Ghidra symbol: FUN_1e5dd032ca0
 * Signature: undefined FUN_1e5dd032ca0(void)
 */

longlong FUN_1e5dd032ca0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  int iVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x338);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0;
    }
    iVar2 = FUN_1e5dcfe8420(*plVar1,param_2,param_3);
    if ((iVar2 != 0) && ((byte)(*(char *)(*plVar1 + param_3) - 0x3aU) < 2)) break;
    plVar1 = (longlong *)plVar1[1];
  }
  return *plVar1;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027ac0
 * RVA: 0x427AC0
 * Ghidra symbol: FUN_1e5dd027ac0
 * Signature: undefined FUN_1e5dd027ac0(void)
 */

longlong FUN_1e5dd027ac0(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  int iVar2;
  
  if ((*(char *)(param_2 + 0x3bc) == '\0') || (*(char *)(param_1 + 0xa40) == '\0')) {
    plVar1 = *(longlong **)(param_1 + 0x338);
  }
  else {
    plVar1 = *(longlong **)(param_1 + 0x6a0);
  }
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0;
    }
    iVar2 = FUN_1e5dcfe8420(*plVar1,param_3,param_4);
    if ((iVar2 != 0) && ((byte)(*(char *)(*plVar1 + param_4) - 0x3aU) < 2)) break;
    plVar1 = (longlong *)plVar1[1];
  }
  return *plVar1;
}


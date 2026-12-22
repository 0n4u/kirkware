/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81b10
 * RVA: 0x281B10
 * Ghidra symbol: FUN_1e5dce81b10
 * Signature: undefined FUN_1e5dce81b10(void)
 */

longlong FUN_1e5dce81b10(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  if (param_1 != param_2) {
    plVar2 = (longlong *)(param_3 + 0x40);
    plVar3 = param_1 + 8;
    do {
      FUN_1e5dcc1eb30(param_3,plVar3 + -8);
      FUN_1e5dcc1eb30(plVar2 + -4,plVar3 + -4);
      if (plVar2 != plVar3) {
        plVar1 = (longlong *)plVar2[7];
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar2);
          plVar2[7] = 0;
        }
        FUN_1e5dccd4630(plVar2,plVar3);
      }
      param_3 = param_3 + 0x88;
      *(char *)(plVar2 + 8) = (char)plVar3[8];
      plVar2 = plVar2 + 0x11;
      plVar1 = plVar3 + 9;
      plVar3 = plVar3 + 0x11;
    } while (plVar1 != param_2);
  }
  return param_3;
}


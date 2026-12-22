/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe74b0
 * RVA: 0x3E74B0
 * Ghidra symbol: FUN_1e5dcfe74b0
 * Signature: undefined FUN_1e5dcfe74b0(void)
 */

undefined8 FUN_1e5dcfe74b0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*plVar1 + 0x20))(param_1,plVar1);
    if (cVar2 != '\0') break;
    plVar1 = (longlong *)plVar1[1];
  }
  FUN_1e5dcfe93b0(param_1,"client reader needs rewind before next request");
  return 1;
}


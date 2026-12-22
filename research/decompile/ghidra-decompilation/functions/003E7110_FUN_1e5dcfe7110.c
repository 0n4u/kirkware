/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7110
 * RVA: 0x3E7110
 * Ghidra symbol: FUN_1e5dcfe7110
 * Signature: undefined FUN_1e5dcfe7110(void)
 */

int FUN_1e5dcfe7110(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1e0) != '\0') {
    plVar1 = *(longlong **)(param_1 + 0x160);
    FUN_1e5dcfe93b0(param_1,"client start, rewind readers");
    for (; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      iVar2 = (**(code **)(*plVar1 + 0x38))(param_1,plVar1);
      if (iVar2 != 0) {
        FUN_1e5dcfe90a0(param_1,"rewind of client reader \'%s\' failed: %d",*(undefined8 *)*plVar1,
                        iVar2);
        return iVar2;
      }
    }
    *(undefined1 *)(param_1 + 0x1e0) = 0;
    FUN_1e5dcfe7a50(param_1);
  }
  return 0;
}


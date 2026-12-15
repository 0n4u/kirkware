/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7bbd0
 * RVA: 0x37BBD0
 * Ghidra symbol: FUN_1e5dcf7bbd0
 * Signature: undefined FUN_1e5dcf7bbd0(void)
 */

undefined8 FUN_1e5dcf7bbd0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x40);
  if ((plVar1 != (longlong *)0x0) &&
     (plVar3 = plVar1 + (longlong)*(int *)(param_1 + 0x38) + -1, plVar4 = plVar3, plVar1 <= plVar3))
  {
    do {
      lVar2 = *plVar4;
      if (*(int *)(lVar2 + 8) == 0x756e6963) {
        if (*(short *)(lVar2 + 0xc) == 3) {
          bVar5 = *(short *)(lVar2 + 0xe) == 10;
        }
        else {
          if (*(short *)(lVar2 + 0xc) != 0) goto LAB_1e5dcf7bc19;
          bVar5 = *(short *)(lVar2 + 0xe) == 4;
        }
        if (bVar5) goto LAB_1e5dcf7bc4b;
      }
LAB_1e5dcf7bc19:
      plVar4 = plVar4 + -1;
    } while (plVar1 <= plVar4);
    for (; plVar1 <= plVar3; plVar3 = plVar3 + -1) {
      lVar2 = *plVar3;
      if (*(int *)(lVar2 + 8) == 0x756e6963) {
LAB_1e5dcf7bc4b:
        *(longlong *)(param_1 + 0x88) = lVar2;
        return 0;
      }
    }
  }
  return 0x26;
}


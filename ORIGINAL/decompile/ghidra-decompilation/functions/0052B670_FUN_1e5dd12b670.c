/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b670
 * RVA: 0x52B670
 * Ghidra symbol: FUN_1e5dd12b670
 * Signature: undefined FUN_1e5dd12b670(void)
 */

undefined8 FUN_1e5dd12b670(int param_1)

{
  longlong *plVar1;
  int *piVar2;
  
  piVar2 = &DAT_1e5dd215820;
  do {
    if (*piVar2 == param_1) {
      return *(undefined8 *)(piVar2 + 2);
    }
    plVar1 = (longlong *)(piVar2 + 6);
    piVar2 = piVar2 + 4;
  } while (*plVar1 != 0);
  return 0;
}


/* Ghidra decompilation of payload RVA 0x1DDD40.
   Recorded boundary 91 bytes; Ghidra body 91 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_001ddd40(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)0x0;
  if (*(longlong *)(_DAT_007ea8c8 + 0x5f40) != 0) {
    piVar1 = (int *)(*(longlong *)(_DAT_007ea8c8 + 0x5f40) + 4);
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((*piVar1 == param_1) && (*(char *)((longlong)piVar1 + 0xe) == '\0')) break;
    piVar2 = (int *)((longlong)piVar1[-1] + (longlong)piVar1);
    piVar1 = (int *)0x0;
    if (piVar2 != (int *)(*(longlong *)(_DAT_007ea8c8 + 0x5f40) + 4 +
                         (longlong)*(int *)(_DAT_007ea8c8 + 0x5f38))) {
      piVar1 = piVar2;
    }
  }
  return piVar1;
}


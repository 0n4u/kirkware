/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdddd40
 * RVA: 0x1DDD40
 * Ghidra symbol: FUN_1e5dcdddd40
 * Signature: undefined FUN_1e5dcdddd40(void)
 */

int * FUN_1e5dcdddd40(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)0x0;
  if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x5f40) != 0) {
    piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x5f40) + 4);
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((*piVar1 == param_1) && (*(char *)((longlong)piVar1 + 0xe) == '\0')) break;
    piVar2 = (int *)((longlong)piVar1[-1] + (longlong)piVar1);
    piVar1 = (int *)0x0;
    if (piVar2 != (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x5f40) + 4 +
                         (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x5f38))) {
      piVar1 = piVar2;
    }
  }
  return piVar1;
}


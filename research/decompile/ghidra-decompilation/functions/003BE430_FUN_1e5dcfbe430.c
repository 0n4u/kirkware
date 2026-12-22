/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbe430
 * RVA: 0x3BE430
 * Ghidra symbol: FUN_1e5dcfbe430
 * Signature: undefined FUN_1e5dcfbe430(void)
 */

int FUN_1e5dcfbe430(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == *(longlong *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa1;
    }
    return 0;
  }
  *(int **)(param_1 + 0x18) = (int *)(lVar1 + -8);
  iVar3 = *(int *)(lVar1 + -8);
  if (*(int *)(lVar1 + -4) == 1) {
    iVar3 = iVar3 + (iVar3 >> 0x1f) + 0x2000 >> 0xe;
  }
  else if (*(int *)(lVar1 + -4) == 2) {
    return iVar3 << 0x10;
  }
  return iVar3;
}


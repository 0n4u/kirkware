/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c50c
 * RVA: 0x49C50C
 * Ghidra symbol: FUN_1e5dd09c50c
 * Signature: undefined FUN_1e5dd09c50c(void)
 */

undefined8 FUN_1e5dd09c50c(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  longlong unaff_GS_OFFSET;
  
  lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  piVar3 = *(int **)(lVar1 + 0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(lVar1 + 0x30);
  }
  else {
    iVar2 = *piVar3;
    if (iVar2 != 0x1e) goto LAB_1e5dd09c585;
    piVar3 = (int *)_malloc_base(0x100);
    thunk_FUN_1e5dd0e06e0(0);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    *(undefined8 *)(piVar3 + 2) = *(undefined8 *)(lVar1 + 0x20);
  }
  iVar2 = 0;
  *(int **)(lVar1 + 0x20) = piVar3;
  *piVar3 = 0;
LAB_1e5dd09c585:
  *(undefined8 *)(piVar3 + (longlong)iVar2 * 2 + 4) = param_1;
  *piVar3 = *piVar3 + 1;
  return 0;
}


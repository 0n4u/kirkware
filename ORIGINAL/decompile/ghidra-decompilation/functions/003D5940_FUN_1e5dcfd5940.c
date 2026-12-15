/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd5940
 * RVA: 0x3D5940
 * Ghidra symbol: FUN_1e5dcfd5940
 * Signature: undefined FUN_1e5dcfd5940(void)
 */

void FUN_1e5dcfd5940(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  param_3 = param_3 - *(int *)(param_1 + 0x18);
  if (((param_3 < 0) || (*(int *)(param_1 + 0x20) <= param_3)) ||
     (*(int *)(param_1 + 0x14) <= param_2)) {
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x38);
    return;
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 0x40) + (longlong)param_3 * 8);
  iVar2 = *(int *)(param_1 + 0x10) + -1;
  if (param_2 <= iVar2) {
    param_2 = iVar2;
  }
  piVar3 = *(int **)piVar1;
  iVar2 = *piVar3;
  while (iVar2 <= param_2) {
    if (iVar2 == param_2) goto LAB_1e5dcfd59b2;
    piVar1 = piVar3 + 4;
    piVar3 = *(int **)(piVar3 + 4);
    iVar2 = *piVar3;
  }
  piVar3 = *(int **)(param_1 + 0x30);
  *(int **)(param_1 + 0x30) = piVar3 + 6;
  if (*(int **)(param_1 + 0x38) <= piVar3) {
                    /* WARNING: Subroutine does not return */
    longjmp((_JBTYPE *)(param_1 + 0xa0),1);
  }
  *piVar3 = param_2;
  piVar3[1] = 0;
  piVar3[2] = 0;
  *(undefined8 *)(piVar3 + 4) = *(undefined8 *)piVar1;
  *(int **)piVar1 = piVar3;
LAB_1e5dcfd59b2:
  *(int **)(param_1 + 0x28) = piVar3;
  return;
}


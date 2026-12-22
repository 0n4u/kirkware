/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf187b0
 * RVA: 0x3187B0
 * Ghidra symbol: FUN_1e5dcf187b0
 * Signature: undefined FUN_1e5dcf187b0(void)
 */

int FUN_1e5dcf187b0(longlong *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (-1 < param_2) {
    piVar2 = (int *)thunk_FUN_1e5dd09e870
                              (*(undefined8 *)*param_1,((undefined8 *)*param_1)[1],param_2);
    piVar1 = (int *)((undefined8 *)*param_1)[1];
    if (piVar2 == piVar1) {
      iVar3 = 0;
      for (piVar2 = *(int **)*param_1; (piVar2 != piVar1 && (*piVar2 < param_2));
          piVar2 = piVar2 + 1) {
        iVar3 = iVar3 + 1;
      }
      return param_2 - iVar3;
    }
  }
  return -1;
}


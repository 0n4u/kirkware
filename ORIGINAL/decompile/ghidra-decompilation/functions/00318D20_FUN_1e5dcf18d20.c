/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18d20
 * RVA: 0x318D20
 * Ghidra symbol: FUN_1e5dcf18d20
 * Signature: undefined FUN_1e5dcf18d20(void)
 */

longlong * FUN_1e5dcf18d20(longlong *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_2 != param_3) && (param_2 + 1 != param_3)) {
    piVar3 = param_2 + 1;
    iVar4 = *param_2;
    do {
      iVar1 = *piVar3;
      piVar2 = piVar3 + 1;
      if (iVar4 == iVar1) {
        for (; piVar2 != param_3; piVar2 = piVar2 + 1) {
          if (*param_2 != *piVar2) {
            param_2 = param_2 + 1;
            *param_2 = *piVar2;
          }
        }
        *param_1 = (longlong)(param_2 + 1);
        return param_1;
      }
      param_2 = piVar3;
      piVar3 = piVar2;
      iVar4 = iVar1;
    } while (piVar2 != param_3);
  }
  *param_1 = (longlong)param_3;
  return param_1;
}


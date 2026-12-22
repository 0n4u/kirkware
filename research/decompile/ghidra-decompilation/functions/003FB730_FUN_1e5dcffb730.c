/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb730
 * RVA: 0x3FB730
 * Ghidra symbol: FUN_1e5dcffb730
 * Signature: undefined FUN_1e5dcffb730(void)
 */

void FUN_1e5dcffb730(longlong param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x60) != param_2) {
    *(int *)(param_1 + 0x60) = param_2;
    if (param_2 == 0x10) {
      piVar1 = (int *)(*(longlong *)(param_1 + 0xe8) + 8);
      *piVar1 = *piVar1 + -1;
      if (*(int *)(*(longlong *)(param_1 + 0xe8) + 8) == 0) {
        FUN_1e5dcffd210();
      }
    }
    if (*(code **)(&DAT_1e5dd1b1240 + (longlong)param_2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_1e5dd1b1240 + (longlong)param_2 * 8))(param_1);
    }
  }
  return;
}


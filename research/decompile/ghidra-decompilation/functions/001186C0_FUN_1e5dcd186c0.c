/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd186c0
 * RVA: 0x1186C0
 * Ghidra symbol: FUN_1e5dcd186c0
 * Signature: undefined FUN_1e5dcd186c0(void)
 */

void FUN_1e5dcd186c0(longlong param_1,int *param_2)

{
  longlong local_28;
  undefined2 local_20;
  
  if (*param_2 == 0) {
    FUN_1e5dcd143c0();
    return;
  }
  local_20 = 0x3ee;
  local_28 = param_1;
  FUN_1e5dcd0ea60(param_1,param_2,&local_28);
  if (*(char *)(param_1 + 0x3d2) != '\0') {
    *(undefined1 *)(param_1 + 0x3d2) = 0;
    FUN_1e5dcd0ef20();
    FUN_1e5dcd0ef60();
  }
  FUN_1e5dcce2180(param_1 + 0x2f8,param_2);
  return;
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aac30
 * RVA: 0x4AAC30
 * Ghidra symbol: FUN_1e5dd0aac30
 * Signature: undefined FUN_1e5dd0aac30(void)
 */

void FUN_1e5dd0aac30(longlong *param_1,longlong *param_2)

{
  int *piVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (*param_1 != 0) {
      piVar1 = (int *)param_1[1];
      if ((piVar1 != (int *)0x0) && (*piVar1 != -1)) {
        WSAEventSelect(*(undefined8 *)piVar1,*param_1,0);
      }
      WSACloseEvent(*param_1);
    }
  }
  return;
}


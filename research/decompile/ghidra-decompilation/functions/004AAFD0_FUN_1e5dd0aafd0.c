/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aafd0
 * RVA: 0x4AAFD0
 * Ghidra symbol: FUN_1e5dd0aafd0
 * Signature: undefined FUN_1e5dd0aafd0(void)
 */

void FUN_1e5dd0aafd0(longlong *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)param_1[1];
    if ((piVar1 != (int *)0x0) && (*piVar1 != -1)) {
      WSAEventSelect(*(undefined8 *)piVar1,*param_1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0ab003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    WSACloseEvent(*param_1);
    return;
  }
  return;
}


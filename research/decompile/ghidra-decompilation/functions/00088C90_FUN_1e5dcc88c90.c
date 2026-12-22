/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88c90
 * RVA: 0x88C90
 * Ghidra symbol: FUN_1e5dcc88c90
 * Signature: undefined FUN_1e5dcc88c90(void)
 */

longlong FUN_1e5dcc88c90(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  uint7 uVar2;
  
  if ((char)param_1[1] == '\0') {
    FUN_1e5dcc89470();
  }
  if ((char)param_2[1] == '\0') {
    FUN_1e5dcc89470(param_2);
  }
  lVar1 = *param_2;
  uVar2 = (uint7)((ulonglong)lVar1 >> 8);
  if (*param_1 == 0) {
    if (lVar1 == 0) {
LAB_1e5dcc88cd9:
      return CONCAT71(uVar2,1);
    }
  }
  else if (lVar1 != 0) goto LAB_1e5dcc88cd9;
  return (ulonglong)uVar2 << 8;
}


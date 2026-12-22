/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bd930
 * RVA: 0x4BD930
 * Ghidra symbol: FUN_1e5dd0bd930
 * Signature: undefined FUN_1e5dd0bd930(void)
 */

void FUN_1e5dd0bd930(longlong *param_1,longlong *param_2)

{
  size_t sVar1;
  longlong lVar2;
  
  if (((char)param_1[1] == '\0') || ((char *)*param_1 == (char *)0x0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    sVar1 = strlen((char *)*param_1);
    lVar2 = _malloc_base(sVar1 + 1);
    if (lVar2 != 0) {
      FUN_1e5dd0d2dd0(lVar2,sVar1 + 1,*param_1);
      *param_2 = lVar2;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    thunk_FUN_1e5dd0e06e0(0);
  }
  return;
}


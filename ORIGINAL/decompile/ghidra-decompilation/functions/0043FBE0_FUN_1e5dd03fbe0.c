/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03fbe0
 * RVA: 0x43FBE0
 * Ghidra symbol: FUN_1e5dd03fbe0
 * Signature: undefined FUN_1e5dd03fbe0(void)
 */

int FUN_1e5dd03fbe0(char *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  *param_1 = '\0';
  iVar1 = gethostname(param_1,param_2);
  param_1[(longlong)param_2 + -1] = '\0';
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)FUN_1e5dd0bdd7c(param_1,0x2e);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}


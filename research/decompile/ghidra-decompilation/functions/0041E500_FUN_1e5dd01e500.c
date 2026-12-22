/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e500
 * RVA: 0x41E500
 * Ghidra symbol: FUN_1e5dd01e500
 * Signature: undefined FUN_1e5dd01e500(void)
 */

int FUN_1e5dd01e500(longlong param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd01e470();
  if ((iVar1 == 0) && (*param_2 != '\0')) {
    if (**(int **)(param_1 + 0x1c8) != 0) {
      FUN_1e5dd0337a0(param_1);
    }
    iVar1 = 0;
  }
  FUN_1e5dcfe9410(param_1,"smtp_doing() -> %d, done=%d",iVar1,*param_2);
  return iVar1;
}


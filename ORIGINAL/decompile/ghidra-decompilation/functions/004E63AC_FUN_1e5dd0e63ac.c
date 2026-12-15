/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e63ac
 * RVA: 0x4E63AC
 * Ghidra symbol: FUN_1e5dd0e63ac
 * Signature: undefined FUN_1e5dd0e63ac(void)
 */

char * FUN_1e5dd0e63ac(char *param_1,int param_2,char param_3)

{
  char cVar1;
  char cVar2;
  
  cVar1 = (char)(param_2 >> 0x1f);
  if ((param_2 < 10) && (param_3 == '\0')) {
    cVar2 = ' ';
  }
  else {
    cVar2 = (((char)(param_2 / 10) + cVar1) - (char)((longlong)param_2 * 0x66666667 >> 0x3f)) + '0';
  }
  *param_1 = cVar2;
  param_1[1] = (char)param_2 +
               (((char)(param_2 / 10) + cVar1) - (char)((longlong)param_2 * 0x66666667 >> 0x3f)) *
               -10 + '0';
  return param_1 + 2;
}


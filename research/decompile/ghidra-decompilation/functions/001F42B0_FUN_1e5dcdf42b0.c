/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf42b0
 * RVA: 0x1F42B0
 * Ghidra symbol: FUN_1e5dcdf42b0
 * Signature: undefined FUN_1e5dcdf42b0(void)
 */

void FUN_1e5dcdf42b0(int *param_1,int *param_2,int *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (*param_4)((longlong)*param_2,(longlong)*param_1);
  if (cVar2 != '\0') {
    iVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = iVar1;
  }
  cVar2 = (*param_4)((longlong)*param_3,(longlong)*param_2);
  if (cVar2 != '\0') {
    iVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = iVar1;
    cVar2 = (*param_4)((longlong)iVar1,(longlong)*param_1);
    if (cVar2 != '\0') {
      iVar1 = *param_2;
      *param_2 = *param_1;
      *param_1 = iVar1;
    }
  }
  return;
}


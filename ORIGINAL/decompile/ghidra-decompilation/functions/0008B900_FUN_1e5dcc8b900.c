/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8b900
 * RVA: 0x8B900
 * Ghidra symbol: FUN_1e5dcc8b900
 * Signature: undefined FUN_1e5dcc8b900(void)
 */

bool FUN_1e5dcc8b900(undefined8 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  iVar4 = param_3;
  while (((iVar4 != 0 && ((byte)(*(char *)(param_1 + 0xf) - 0x30U) < 10)) &&
         (iVar1 = *(char *)(param_1 + 0xf) + -0x30, iVar1 != -1))) {
    if ((0x7fffffff - iVar1) / 10 < *(int *)((longlong)param_1 + 0x74)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10(0x7fffffff - iVar1,param_2);
    }
    iVar4 = iVar4 + -1;
    pcVar3 = (char *)*param_1;
    *(int *)((longlong)param_1 + 0x74) = iVar1 + *(int *)((longlong)param_1 + 0x74) * 10;
    if (pcVar3 != (char *)param_1[2]) {
      if (((*pcVar3 == '\\') && (pcVar2 = pcVar3 + 1, pcVar2 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((*pcVar2 == '(' || (*pcVar2 == ')')))) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar2 == '{' || (*pcVar2 == '}')))))))) {
        pcVar3 = pcVar2;
      }
      *param_1 = pcVar3 + 1;
    }
    FUN_1e5dcc88f20(param_1);
  }
  return iVar4 != param_3;
}


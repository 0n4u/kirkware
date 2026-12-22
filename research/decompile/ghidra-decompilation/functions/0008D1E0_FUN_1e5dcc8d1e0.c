/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d1e0
 * RVA: 0x8D1E0
 * Ghidra symbol: FUN_1e5dcc8d1e0
 * Signature: undefined FUN_1e5dcc8d1e0(void)
 */

void FUN_1e5dcc8d1e0(undefined8 *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0xf);
    iVar4 = (int)cVar2;
    if ((cVar2 < '0') || ('9' < cVar2)) {
      if ((byte)(cVar2 + 0x9fU) < 6) {
        iVar4 = iVar4 + -0x57;
      }
      else {
        if (5 < (byte)(cVar2 + 0xbfU)) break;
        iVar4 = iVar4 + -0x37;
      }
    }
    else {
      iVar4 = iVar4 + -0x30;
    }
    if (iVar4 == -1) break;
    if ((int)((0x7fffffff - iVar4) + (0x7fffffff - iVar4 >> 0x1f & 0xfU)) >> 4 <
        *(int *)((longlong)param_1 + 0x74)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10(iVar4,2);
    }
    param_2 = param_2 + -1;
    pcVar3 = (char *)*param_1;
    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) * 0x10 + iVar4;
    if (pcVar3 != (char *)param_1[2]) {
      if (((*pcVar3 == '\\') && (pcVar1 = pcVar3 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((*pcVar1 == '(' || (*pcVar1 == ')')))) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 == '{' || (*pcVar1 == '}')))))))) {
        pcVar3 = pcVar3 + 1;
      }
      *param_1 = pcVar3 + 1;
    }
    FUN_1e5dcc88f20(param_1);
  }
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc88f10();
}


/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88f20
 * RVA: 0x88F20
 * Ghidra symbol: FUN_1e5dcc88f20
 * Signature: undefined FUN_1e5dcc88f20(void)
 */

void FUN_1e5dcc88f20(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  bool bVar4;
  
  if ((char *)*param_1 == (char *)param_1[2]) {
    iVar3 = -1;
    *(undefined1 *)(param_1 + 0xf) = 0xff;
    cVar1 = -1;
  }
  else {
    cVar1 = *(char *)*param_1;
    *(char *)(param_1 + 0xf) = cVar1;
    lVar2 = FUN_1e5dd0bdd7c(&DAT_1e5dd2637b0,(int)cVar1);
    cVar1 = (char)param_1[0xf];
    iVar3 = (int)cVar1;
    if (lVar2 == 0) {
      iVar3 = 0;
    }
  }
  *(int *)((longlong)param_1 + 0x7c) = iVar3;
  switch(cVar1) {
  case '\n':
    if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
      return;
    }
    if (*(int *)((longlong)param_1 + 0x1c) != 0) {
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0x7c;
    return;
  default:
    goto switchD_1e5dcc88f94_caseD_b;
  case '$':
    if ((*(uint *)(param_1 + 0x10) & 0x2000000) == 0) {
      return;
    }
    if ((char *)(*param_1 + 1) == (char *)param_1[2]) {
      return;
    }
    if (*(char *)(*param_1 + 1) == '\n') {
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
    return;
  case '(':
  case ')':
    bVar4 = (*(byte *)(param_1 + 0x10) & 8) == 0;
    break;
  case '*':
    if ((*(uint *)(param_1 + 0x10) & 0x4000000) == 0) {
      return;
    }
    cVar1 = FUN_1e5dcc8a250(param_1 + 8);
    if (cVar1 == '\0') {
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
    return;
  case '+':
  case '?':
    bVar4 = (*(byte *)(param_1 + 0x10) & 1) == 0;
    break;
  case '\\':
    cVar1 = FUN_1e5dcc89c40(param_1);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = *(char *)(*param_1 + 1);
    *(char *)(param_1 + 0xf) = cVar1;
    *(int *)((longlong)param_1 + 0x7c) = (int)cVar1;
    return;
  case '^':
    if ((*(uint *)(param_1 + 0x10) & 0x2000000) == 0) {
      return;
    }
    cVar1 = FUN_1e5dcc8a250(param_1 + 8);
    bVar4 = cVar1 == '\0';
    break;
  case '{':
  case '}':
    bVar4 = (*(byte *)(param_1 + 0x10) & 0x10) == 0;
    break;
  case '|':
    bVar4 = (*(byte *)(param_1 + 0x10) & 2) == 0;
  }
  if (bVar4) {
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  }
switchD_1e5dcc88f94_caseD_b:
  return;
}


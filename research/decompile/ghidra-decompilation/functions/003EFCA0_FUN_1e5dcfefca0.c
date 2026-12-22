/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfefca0
 * RVA: 0x3EFCA0
 * Ghidra symbol: FUN_1e5dcfefca0
 * Signature: undefined FUN_1e5dcfefca0(void)
 */

char * FUN_1e5dcfefca0(void)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  pcVar1 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)();
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while (pcVar1[lVar2] != '\0');
  if (*pcVar1 == '\"') {
    FUN_1e5dd16b4d0(pcVar1,pcVar1 + 1,lVar2);
    lVar2 = lVar3;
  }
  if ((lVar2 != 0) && (pcVar1[lVar2 + -1] == '\"')) {
    lVar2 = lVar2 + -1;
    pcVar1[lVar2] = '\0';
  }
  if (*pcVar1 != '/') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar1);
    pcVar1 = (char *)FUN_1e5dcfe9670(&DAT_1e5dd267d64,1);
    return pcVar1;
  }
  if ((lVar2 != 0) && (pcVar1[lVar2 + -1] == '/')) {
    pcVar1[lVar2 + -1] = '\0';
  }
  return pcVar1;
}


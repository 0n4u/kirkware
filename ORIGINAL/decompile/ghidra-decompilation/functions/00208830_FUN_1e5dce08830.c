/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce08830
 * RVA: 0x208830
 * Ghidra symbol: FUN_1e5dce08830
 * Signature: undefined FUN_1e5dce08830(void)
 */

void FUN_1e5dce08830(char *param_1,longlong *param_2)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  if (*(char *)(*(longlong *)(lVar5 + 0x4048) + 0xbb) != '\0') {
    return;
  }
  if (*param_1 == '%') {
    if ((param_1[1] == 's') && (param_1[2] == '\0')) {
      lVar3 = *param_2;
      lVar5 = -1;
      do {
        pcVar1 = (char *)(lVar3 + 1 + lVar5);
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\0');
      FUN_1e5dce08010(lVar3,lVar3 + lVar5,1);
      return;
    }
    if ((param_1[1] == '.') &&
       (((param_1[2] == '*' && (param_1[3] == 's')) && (param_1[4] == '\0')))) {
      lVar5 = param_2[1];
      iVar4 = (int)*param_2;
      goto LAB_1e5dce08912;
    }
  }
  lVar3 = *(longlong *)(lVar5 + 0x61b8);
  iVar2 = *(int *)(lVar5 + 0x61b0);
  iVar4 = FUN_1e5dcdc4470(lVar3,(longlong)iVar2,param_1,param_2);
  if (lVar3 != 0) {
    if ((iVar4 == -1) || (iVar2 <= iVar4)) {
      iVar4 = iVar2 + -1;
    }
    *(undefined1 *)(iVar4 + lVar3) = 0;
  }
  lVar5 = *(longlong *)(lVar5 + 0x61b8);
LAB_1e5dce08912:
  FUN_1e5dce08010(lVar5,iVar4 + lVar5,1);
  return;
}


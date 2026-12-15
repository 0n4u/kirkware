/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034ff0
 * RVA: 0x434FF0
 * Ghidra symbol: FUN_1e5dd034ff0
 * Signature: undefined FUN_1e5dd034ff0(void)
 */

undefined4 FUN_1e5dd034ff0(longlong param_1,char *param_2,char param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar8;
  
  if ((*param_2 == '\r') || (*param_2 == '\n')) {
    return 0;
  }
  lVar4 = FUN_1e5dd0bdd7c(param_2,0xd);
  if ((lVar4 == 0) && (lVar4 = FUN_1e5dd0bdd7c(param_2,10), lVar4 == 0)) {
    return 8;
  }
  cVar2 = *param_2;
  uVar6 = lVar4 - (longlong)param_2;
  if ((cVar2 == ' ') || (cVar2 == '\t')) {
    lVar4 = *(longlong *)(param_1 + 0x1290);
    if (lVar4 != 0) {
      lVar7 = -1;
      do {
        lVar8 = lVar7;
        lVar7 = lVar8 + 1;
      } while (*(char *)(*(longlong *)(lVar4 + 0x28) + lVar7) != '\0');
      lVar11 = *(longlong *)(lVar4 + 0x28) - lVar4;
      while ((uVar6 != 0 &&
             (((cVar3 = param_2[uVar6 - 1], cVar3 == ' ' || (cVar3 == '\t')) ||
              ((byte)(cVar3 - 10U) < 4))))) {
        uVar6 = uVar6 - 1;
      }
      for (; ((1 < uVar6 && ((cVar2 == ' ' || (cVar2 == '\t')))) &&
             ((cVar2 = param_2[1], cVar2 == ' ' || (cVar2 == '\t')))); param_2 = param_2 + 1) {
        uVar6 = uVar6 - 1;
      }
      FUN_1e5dcffdd10(lVar4);
      lVar4 = FUN_1e5dcfe96d0(lVar4,lVar8 + lVar11 + 6 + uVar6);
      if (lVar4 != 0) {
        *(longlong *)(lVar4 + 0x20) = lVar4 + 0x35;
        lVar11 = lVar11 + lVar4;
        *(longlong *)(lVar4 + 0x28) = lVar11;
        FUN_1e5dd16b4d0(lVar11 + lVar7,param_2,uVar6);
        *(undefined1 *)(*(longlong *)(lVar4 + 0x28) + lVar7 + uVar6) = 0;
        FUN_1e5dcffdb20(param_1 + 0x1210,lVar4,lVar4);
        *(longlong *)(param_1 + 0x1290) = lVar4;
        return 0;
      }
      return 0x1b;
    }
    while( true ) {
      if (uVar6 == 0) {
        return 8;
      }
      if ((*param_2 != ' ') && (*param_2 != '\t')) break;
      param_2 = param_2 + 1;
      uVar6 = uVar6 - 1;
    }
    if (uVar6 == 0) {
      return 8;
    }
  }
  lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,uVar6 + 0x38);
  if (lVar4 == 0) {
    return 0x1b;
  }
  pcVar1 = (char *)(lVar4 + 0x35);
  FUN_1e5dd16b4d0(pcVar1,param_2,uVar6);
  *(undefined1 *)(uVar6 + 0x35 + lVar4) = 0;
  pcVar5 = (char *)(lVar4 + 0x34 + uVar6);
  pcVar9 = pcVar1;
  if (param_3 == '\x10') {
    if (*pcVar1 != ':') goto LAB_1e5dd035201;
    pcVar9 = (char *)(lVar4 + 0x36);
  }
  cVar2 = *pcVar9;
  while (cVar2 != '\0') {
    pcVar10 = pcVar9 + 1;
    if (cVar2 == ':') {
      *pcVar9 = '\0';
      cVar2 = *pcVar10;
      while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
        pcVar9 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar9;
      }
      for (; (pcVar10 < pcVar5 &&
             (((cVar2 = *pcVar5, cVar2 == ' ' || (cVar2 == '\t')) || ((byte)(cVar2 - 10U) < 4))));
          pcVar5 = pcVar5 + -1) {
        *pcVar5 = '\0';
      }
      *(char **)(lVar4 + 0x20) = pcVar1;
      *(char **)(lVar4 + 0x28) = pcVar10;
      *(char *)(lVar4 + 0x34) = param_3;
      *(undefined4 *)(lVar4 + 0x30) = *(undefined4 *)(param_1 + 0xcb8);
      FUN_1e5dcffdb20(param_1 + 0x1210,lVar4,lVar4);
      *(longlong *)(param_1 + 0x1290) = lVar4;
      return 0;
    }
    pcVar9 = pcVar10;
    cVar2 = *pcVar10;
  }
LAB_1e5dd035201:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
  return 0x2b;
}


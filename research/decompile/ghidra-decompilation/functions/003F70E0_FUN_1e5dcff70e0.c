/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff70e0
 * RVA: 0x3F70E0
 * Ghidra symbol: FUN_1e5dcff70e0
 * Signature: undefined FUN_1e5dcff70e0(void)
 */

void FUN_1e5dcff70e0(char *param_1,ulonglong param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  
  uVar6 = 0;
  ppuVar9 = &PTR_PTR_1e5dd1b0d00;
  *param_1 = '\0';
  ppuVar8 = &PTR_s_identity_1e5dd1b0cd0;
  ppuVar7 = &PTR_PTR_1e5dd1b0d00;
  do {
    iVar2 = FUN_1e5dcfe83b0(*ppuVar8,"identity");
    if (iVar2 == 0) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while ((*ppuVar8)[lVar3] != '\0');
      uVar6 = uVar6 + 2 + lVar3;
    }
    ppuVar8 = (undefined **)ppuVar7[1];
    ppuVar7 = ppuVar7 + 1;
  } while (ppuVar8 != (undefined **)0x0);
  if (uVar6 == 0) {
    if (8 < param_2) {
      builtin_strncpy(param_1,"identity",9);
    }
  }
  else if (uVar6 < param_2) {
    ppuVar8 = &PTR_s_identity_1e5dd1b0cd0;
    do {
      iVar2 = FUN_1e5dcfe83b0(*ppuVar8,"identity");
      if (iVar2 == 0) {
        pcVar5 = *ppuVar8;
        pcVar4 = param_1;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (param_1[lVar3] != '\0');
        param_1 = param_1 + lVar3;
        param_1[0] = ',';
        param_1[1] = ' ';
        param_1 = param_1 + 2;
      }
      ppuVar8 = (undefined **)ppuVar9[1];
      ppuVar9 = ppuVar9 + 1;
    } while (ppuVar8 != (undefined **)0x0);
    param_1[-2] = '\0';
  }
  return;
}


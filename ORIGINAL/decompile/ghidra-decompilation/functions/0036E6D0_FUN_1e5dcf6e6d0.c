/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6e6d0
 * RVA: 0x36E6D0
 * Ghidra symbol: FUN_1e5dcf6e6d0
 * Signature: undefined FUN_1e5dcf6e6d0(void)
 */

char * FUN_1e5dcf6e6d0(longlong param_1,ulonglong param_2,int param_3,int param_4,char param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  
  if (param_5 == '\0') {
    pcVar8 = (char *)(param_3 + param_1);
    pcVar9 = pcVar8;
    while (99 < param_2) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_2;
      lVar7 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
      pcVar9 = pcVar9 + -2;
      uVar5 = (param_2 - lVar7 >> 1) + lVar7 >> 6;
      *(undefined2 *)pcVar9 = *(undefined2 *)(&DAT_1e5dd191620 + (param_2 + uVar5 * -100) * 2);
      param_2 = uVar5;
    }
    if (param_2 < 10) {
      pcVar9[-1] = (char)param_2 + '0';
      return pcVar8;
    }
    *(undefined2 *)(pcVar9 + -2) = *(undefined2 *)(&DAT_1e5dd191620 + param_2 * 2);
    return pcVar8;
  }
  pcVar8 = (char *)(param_1 + (param_3 + 1));
  pcVar9 = pcVar8;
  for (iVar4 = (param_3 - param_4) / 2; 0 < iVar4; iVar4 = iVar4 + -1) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_2;
    lVar7 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar2,8);
    pcVar9 = pcVar9 + -2;
    uVar5 = (param_2 - lVar7 >> 1) + lVar7 >> 6;
    *(undefined2 *)pcVar9 = *(undefined2 *)(&DAT_1e5dd191620 + (param_2 + uVar5 * -100) * 2);
    param_2 = uVar5;
  }
  uVar5 = param_2;
  if ((param_3 - param_4 & 1U) != 0) {
    pcVar9 = pcVar9 + -1;
    uVar5 = param_2 / 10;
    *pcVar9 = (char)param_2 + (char)uVar5 * -10 + '0';
  }
  pcVar9 = pcVar9 + -1;
  *pcVar9 = param_5;
  while (99 < uVar5) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar5;
    lVar7 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar3,8);
    pcVar9 = pcVar9 + -2;
    uVar6 = (uVar5 - lVar7 >> 1) + lVar7 >> 6;
    *(undefined2 *)pcVar9 = *(undefined2 *)(&DAT_1e5dd191620 + (uVar5 + uVar6 * -100) * 2);
    uVar5 = uVar6;
  }
  if (uVar5 < 10) {
    pcVar9[-1] = (char)uVar5 + '0';
    return pcVar8;
  }
  *(undefined2 *)(pcVar9 + -2) = *(undefined2 *)(&DAT_1e5dd191620 + uVar5 * 2);
  return pcVar8;
}


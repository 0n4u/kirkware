/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6e560
 * RVA: 0x36E560
 * Ghidra symbol: FUN_1e5dcf6e560
 * Signature: undefined FUN_1e5dcf6e560(void)
 */

char * FUN_1e5dcf6e560(longlong param_1,uint param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = (ulonglong)param_2;
  if (param_5 == '\0') {
    pcVar6 = (char *)(param_1 + param_3);
    pcVar5 = pcVar6;
    while (99 < param_2) {
      param_2 = (uint)(uVar3 / 100);
      *(undefined2 *)(pcVar5 + -2) =
           *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)((int)uVar3 + param_2 * -100) * 2);
      pcVar5 = pcVar5 + -2;
      uVar3 = uVar3 / 100;
    }
    if (9 < param_2) {
      *(undefined2 *)(pcVar5 + -2) = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)param_2 * 2);
      return pcVar6;
    }
    pcVar5[-1] = (char)param_2 + '0';
    return pcVar6;
  }
  pcVar5 = (char *)(param_1 + (param_3 + 1));
  pcVar6 = pcVar5;
  for (iVar1 = (param_3 - param_4) / 2; 0 < iVar1; iVar1 = iVar1 + -1) {
    pcVar6 = pcVar6 + -2;
    *(undefined2 *)pcVar6 =
         *(undefined2 *)
          (&DAT_1e5dd191620 + (ulonglong)(uint)((int)uVar3 + (int)(uVar3 / 100) * -100) * 2);
    uVar3 = uVar3 / 100;
  }
  uVar4 = uVar3;
  if ((param_3 - param_4 & 1U) != 0) {
    pcVar6 = pcVar6 + -1;
    uVar4 = uVar3 / 10;
    *pcVar6 = (char)uVar3 + (char)uVar4 * -10 + '0';
  }
  pcVar6 = pcVar6 + -1;
  *pcVar6 = param_5;
  uVar2 = (uint)uVar4;
  while (99 < uVar2) {
    pcVar6 = pcVar6 + -2;
    uVar2 = (uint)(uVar4 / 100);
    *(undefined2 *)pcVar6 =
         *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)((int)uVar4 + uVar2 * -100) * 2);
    uVar4 = uVar4 / 100;
  }
  if (9 < uVar2) {
    *(undefined2 *)(pcVar6 + -2) = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)uVar2 * 2);
    return pcVar5;
  }
  pcVar6[-1] = (char)uVar2 + '0';
  return pcVar5;
}


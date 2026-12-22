/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0366f0
 * RVA: 0x4366F0
 * Ghidra symbol: FUN_1e5dd0366f0
 * Signature: undefined FUN_1e5dd0366f0(void)
 */

undefined8 FUN_1e5dd0366f0(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  longlong lVar1;
  char cVar2;
  char *pcVar3;
  ulonglong uVar4;
  
  pcVar3 = (char *)*param_1;
  uVar4 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  if (*pcVar3 != '\"') {
    return 3;
  }
  cVar2 = pcVar3[1];
  pcVar3 = pcVar3 + 1;
  if (cVar2 != '\0') {
    while( true ) {
      if (cVar2 == '\"') {
        lVar1 = *param_1;
        param_2[1] = uVar4;
        *param_2 = lVar1 + 1;
        *param_1 = (longlong)(pcVar3 + 1);
        return 0;
      }
      pcVar3 = pcVar3 + 1;
      uVar4 = uVar4 + 1;
      if (param_3 < uVar4) break;
      cVar2 = *pcVar3;
      if (cVar2 == '\0') {
        return 4;
      }
    }
    return 1;
  }
  return 4;
}


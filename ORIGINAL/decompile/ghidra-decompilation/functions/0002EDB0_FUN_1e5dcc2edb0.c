/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2edb0
 * RVA: 0x2EDB0
 * Ghidra symbol: FUN_1e5dcc2edb0
 * Signature: undefined FUN_1e5dcc2edb0(void)
 */

undefined8 * FUN_1e5dcc2edb0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_3 == 1) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    pcVar1 = (char *)FUN_1e5dcc108e0(0x20);
    *param_2 = pcVar1;
    param_2[2] = 0x15;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"iostream stream error",0x16);
    return param_2;
  }
  lVar2 = FUN_1e5dd0a08c4(param_3);
  lVar3 = -1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(lVar2 + lVar3) != '\0');
  FUN_1e5dcc0ca90(param_2,lVar2);
  return param_2;
}


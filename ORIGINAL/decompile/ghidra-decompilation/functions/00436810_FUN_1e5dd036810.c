/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036810
 * RVA: 0x436810
 * Ghidra symbol: FUN_1e5dd036810
 * Signature: undefined FUN_1e5dd036810(void)
 */

undefined8 FUN_1e5dd036810(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  char *pcVar3;
  char cVar4;
  
  pcVar3 = (char *)*param_1;
  uVar2 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  cVar4 = *pcVar3;
  if (cVar4 != '\0') {
    do {
      if (cVar4 == ' ') break;
      pcVar3 = pcVar3 + 1;
      uVar2 = uVar2 + 1;
      if (param_3 < uVar2) {
        return 1;
      }
      cVar4 = *pcVar3;
    } while (cVar4 != '\0');
    if (uVar2 != 0) {
      uVar1 = *param_1;
      param_2[1] = uVar2;
      *param_2 = uVar1;
      *param_1 = pcVar3;
      return 0;
    }
  }
  return 2;
}


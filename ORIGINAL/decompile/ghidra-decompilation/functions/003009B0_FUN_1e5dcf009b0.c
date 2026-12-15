/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf009b0
 * RVA: 0x3009B0
 * Ghidra symbol: FUN_1e5dcf009b0
 * Signature: undefined FUN_1e5dcf009b0(void)
 */

undefined8 FUN_1e5dcf009b0(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  
  cVar1 = *param_1;
  if (((cVar1 != '\0') && (cVar1 != -0x70)) && (cVar1 != -0x34)) {
    return 0;
  }
  uVar3 = 1;
  if (1 < param_2) {
    do {
      if (param_1[uVar3] != cVar1) {
        return 0;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < param_2);
  }
  return 1;
}


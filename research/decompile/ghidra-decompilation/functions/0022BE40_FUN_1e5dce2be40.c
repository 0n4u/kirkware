/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2be40
 * RVA: 0x22BE40
 * Ghidra symbol: FUN_1e5dce2be40
 * Signature: undefined FUN_1e5dce2be40(void)
 */

undefined8 FUN_1e5dce2be40(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = (char *)param_1[1];
  while ((pcVar2 = (char *)*param_1, pcVar2 != pcVar1 &&
         ((((*pcVar2 == '\t' || (*pcVar2 == '\n')) || (*pcVar2 == '\r')) || (*pcVar2 == ' '))))) {
    pcVar3 = pcVar2 + 1;
    if (pcVar1 < pcVar2 + 1) {
      pcVar3 = pcVar1;
    }
    *param_1 = pcVar3;
  }
  return CONCAT71((int7)((ulonglong)pcVar2 >> 8),1);
}


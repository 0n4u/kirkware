/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145e50
 * RVA: 0x545E50
 * Ghidra symbol: FUN_1e5dd145e50
 * Signature: undefined FUN_1e5dd145e50(void)
 */

char * FUN_1e5dd145e50(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_1e5dd21b9b0;
  iVar2 = 0x1302;
  do {
    if (iVar2 == param_1) {
      if (puVar1 == (undefined *)0x0) {
        return "unknown";
      }
      return *(char **)(puVar1 + 8);
    }
    iVar2 = *(int *)(puVar1 + 0x18);
    puVar1 = puVar1 + 0x18;
  } while (iVar2 != 0);
  return "unknown";
}


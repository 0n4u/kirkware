/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145da0
 * RVA: 0x545DA0
 * Ghidra symbol: FUN_1e5dd145da0
 * Signature: undefined FUN_1e5dd145da0(void)
 */

undefined * FUN_1e5dd145da0(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_1e5dd21b9b0;
  iVar2 = 0x1302;
  do {
    if (iVar2 == param_1) {
      return puVar1;
    }
    iVar2 = *(int *)(puVar1 + 0x18);
    puVar1 = puVar1 + 0x18;
  } while (iVar2 != 0);
  return (undefined *)0x0;
}


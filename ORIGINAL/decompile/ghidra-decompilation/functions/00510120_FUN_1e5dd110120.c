/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110120
 * RVA: 0x510120
 * Ghidra symbol: FUN_1e5dd110120
 * Signature: undefined FUN_1e5dd110120(void)
 */

undefined * FUN_1e5dd110120(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_1e5dd205d50;
  iVar2 = 5;
  do {
    if (iVar2 == param_1) {
      return puVar1;
    }
    iVar2 = *(int *)(puVar1 + 0x10);
    puVar1 = puVar1 + 0x10;
  } while (iVar2 != 0);
  return (undefined *)0x0;
}


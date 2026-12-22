/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145f20
 * RVA: 0x545F20
 * Ghidra symbol: FUN_1e5dd145f20
 * Signature: undefined FUN_1e5dd145f20(void)
 */

undefined4 * FUN_1e5dd145f20(void)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  
  if (DAT_1e5dd3e8f0c != 0) {
    return &DAT_1e5dd3e8c60;
  }
  piVar3 = &DAT_1e5dd3e8c60;
  piVar4 = &DAT_1e5dd21b6b0;
  do {
    if ((int *)0x1e5dd3e8f07 < piVar3) break;
    puVar2 = &DAT_1e5dd21b9b0;
    iVar1 = 0x1302;
    do {
      if (iVar1 == *piVar4) {
        if (puVar2 != (undefined *)0x0) {
          *piVar3 = *piVar4;
          piVar3 = piVar3 + 1;
        }
        break;
      }
      iVar1 = *(int *)(puVar2 + 0x18);
      puVar2 = puVar2 + 0x18;
    } while (iVar1 != 0);
    piVar4 = piVar4 + 1;
  } while (*piVar4 != 0);
  *piVar3 = 0;
  DAT_1e5dd3e8f0c = 1;
  return &DAT_1e5dd3e8c60;
}


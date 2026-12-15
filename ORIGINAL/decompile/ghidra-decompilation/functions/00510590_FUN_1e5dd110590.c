/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110590
 * RVA: 0x510590
 * Ghidra symbol: FUN_1e5dd110590
 * Signature: undefined FUN_1e5dd110590(void)
 */

void FUN_1e5dd110590(void)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_1e5dd3e8a7c == 0) {
    lVar1 = 0;
    piVar2 = (int *)&DAT_1e5dd205d50;
    iVar3 = 5;
    do {
      (&DAT_1e5dd3e8a80)[lVar1] = iVar3;
      piVar2 = piVar2 + 4;
      iVar3 = *piVar2;
      lVar1 = lVar1 + 1;
    } while (iVar3 != 0);
    (&DAT_1e5dd3e8a80)[lVar1] = 0;
    DAT_1e5dd3e8a7c = 1;
  }
  return;
}


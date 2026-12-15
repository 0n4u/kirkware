/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba1b0
 * RVA: 0xBA1B0
 * Ghidra symbol: FUN_1e5dccba1b0
 * Signature: undefined FUN_1e5dccba1b0(void)
 */

undefined8 FUN_1e5dccba1b0(undefined8 param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = *DAT_1e5dd3ea7e8;
  cVar2 = FUN_1e5dcc55c00(param_1,1);
  if (cVar2 != '\0') {
    iVar3 = (*DAT_1e5dd3ea160)(param_1,1);
    *DAT_1e5dd3ea7e8 = iVar3 != 0;
  }
  (*DAT_1e5dd3ea598)(param_1,uVar1);
  return 1;
}


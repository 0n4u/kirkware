/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1baf0
 * RVA: 0x31BAF0
 * Ghidra symbol: FUN_1e5dcf1baf0
 * Signature: undefined FUN_1e5dcf1baf0(void)
 */

undefined1 FUN_1e5dcf1baf0(void)

{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = (*DAT_1e5dd40a9c0)();
  if (DAT_1e5dd76bc70 != '\0') {
    cVar2 = FUN_1e5dcc1d4b0();
    if (cVar2 != '\0') {
      cVar2 = FUN_1e5dcf1b870();
      if (cVar2 != '\0') {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
  return uVar1;
}


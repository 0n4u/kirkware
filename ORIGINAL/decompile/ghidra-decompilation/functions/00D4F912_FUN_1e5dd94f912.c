/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd94f912
 * RVA: 0xD4F912
 * Ghidra symbol: FUN_1e5dd94f912
 * Signature: undefined FUN_1e5dd94f912(void)
 */

void FUN_1e5dd94f912(undefined8 param_1)

{
  ulonglong unaff_RSI;
  undefined8 unaff_retaddr;
  
  if (~(unaff_RSI | 0x5d895a32) >> 0xb != 0) {
    FUN_1e5dd94fcc1();
    return;
  }
  FUN_1e5dd94fbff(param_1,&stack0x00000000,unaff_retaddr);
  return;
}


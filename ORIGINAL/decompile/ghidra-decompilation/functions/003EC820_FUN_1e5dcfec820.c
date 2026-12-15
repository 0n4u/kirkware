/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec820
 * RVA: 0x3EC820
 * Ghidra symbol: FUN_1e5dcfec820
 * Signature: undefined FUN_1e5dcfec820(void)
 */

undefined8 FUN_1e5dcfec820(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_1e5dcfed320(param_1 + 0x520,param_2 + 0x2d8);
  if (cVar1 != '\0') {
    cVar1 = FUN_1e5dcfed320(param_1 + 0x5e0,param_2 + 0x348);
    uVar2 = 0;
    if (cVar1 == '\0') {
      uVar2 = 0x1b;
    }
    return uVar2;
  }
  return 0x1b;
}


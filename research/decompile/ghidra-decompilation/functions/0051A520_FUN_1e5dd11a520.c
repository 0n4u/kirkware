/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a520
 * RVA: 0x51A520
 * Ghidra symbol: FUN_1e5dd11a520
 * Signature: undefined FUN_1e5dd11a520(void)
 */

undefined8 FUN_1e5dd11a520(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1e5dd11a640();
  if ((((iVar1 == 0) && (iVar1 = FUN_1e5dd11d020(param_1,1,1), iVar1 == 0)) &&
      (iVar1 = FUN_1e5dd130970(param_1 + 0x10,param_1 + 0x40,param_1 + 0x50,param_1 + 0x30,
                               param_1 + 0x20,0,0), iVar1 == 0)) &&
     (uVar2 = FUN_1e5dd130780(param_1 + 0x40,param_1 + 0x50,param_1 + 0x30,param_1 + 0x60,
                              param_1 + 0x70,param_1 + 0x80), (int)uVar2 == 0)) {
    return uVar2;
  }
  return 0xffffbe00;
}


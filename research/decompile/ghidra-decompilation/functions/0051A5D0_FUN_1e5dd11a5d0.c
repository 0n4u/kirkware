/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a5d0
 * RVA: 0x51A5D0
 * Ghidra symbol: FUN_1e5dd11a5d0
 * Signature: undefined FUN_1e5dd11a5d0(void)
 */

undefined8 FUN_1e5dd11a5d0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1e5dd11a640();
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd11a520(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd1053e0(param_1 + 0x10,param_2 + 0x10);
      if (iVar1 == 0) {
        uVar2 = FUN_1e5dd1053e0(param_1 + 0x20,param_2 + 0x20);
        if ((int)uVar2 == 0) {
          return uVar2;
        }
      }
    }
  }
  return 0xffffbe00;
}


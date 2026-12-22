/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d020
 * RVA: 0x51D020
 * Ghidra symbol: FUN_1e5dd11d020
 * Signature: undefined FUN_1e5dd11d020(void)
 */

undefined8 FUN_1e5dd11d020(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1e5dd10b1f0(param_1 + 0x10);
  if ((((*(ulonglong *)(param_1 + 8) == uVar2) && (*(ulonglong *)(param_1 + 8) < 0x401)) &&
      (iVar1 = FUN_1e5dd105390(param_1 + 0x10,0), 0 < iVar1)) &&
     (iVar1 = FUN_1e5dd108150(param_1 + 0x10,0), iVar1 != 0)) {
    if (param_2 != 0) {
      iVar1 = FUN_1e5dd105390(param_1 + 0x40,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      iVar1 = FUN_1e5dd108150(param_1 + 0x40,0);
      if (iVar1 == 0) {
        return 0xffffbf80;
      }
      iVar1 = FUN_1e5dd105390(param_1 + 0x50,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      iVar1 = FUN_1e5dd108150(param_1 + 0x50,0);
      if (iVar1 == 0) {
        return 0xffffbf80;
      }
    }
    iVar1 = FUN_1e5dd105390(param_1 + 0x20,0);
    if (0 < iVar1) {
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_1e5dd105390(param_1 + 0x60,0);
      if (((0 < iVar1) && (iVar1 = FUN_1e5dd105390(param_1 + 0x70,0), 0 < iVar1)) &&
         (iVar1 = FUN_1e5dd105390(param_1 + 0x80,0), 0 < iVar1)) {
        return 0;
      }
    }
  }
  return 0xffffbf80;
}


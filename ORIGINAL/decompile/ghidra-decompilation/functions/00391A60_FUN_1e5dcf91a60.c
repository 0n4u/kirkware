/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf91a60
 * RVA: 0x391A60
 * Ghidra symbol: FUN_1e5dcf91a60
 * Signature: undefined FUN_1e5dcf91a60(void)
 */

void FUN_1e5dcf91a60(longlong param_1,ulonglong param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  FUN_1e5dcf8c370();
  if (*(int *)(param_1 + 0x18) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x230);
    uVar2 = FUN_1e5dcf8a050(param_1);
    uVar2 = FUN_1e5dcf753e0(param_3,uVar2);
    *(undefined4 *)(lVar1 + (param_2 & 0xffffffff) * 4) = uVar2;
  }
  return;
}


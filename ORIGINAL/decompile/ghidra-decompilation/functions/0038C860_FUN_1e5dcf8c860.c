/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c860
 * RVA: 0x38C860
 * Ghidra symbol: FUN_1e5dcf8c860
 * Signature: undefined FUN_1e5dcf8c860(void)
 */

undefined8
FUN_1e5dcf8c860(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  uVar2 = FUN_1e5dcf7aad0(lVar1,param_3);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_1e5dcf79e20(lVar1,param_4);
    if ((int)uVar2 == 0) {
      *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(lVar1 + 0x38);
      *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(lVar1 + 0x40);
      uVar2 = 0;
    }
  }
  return uVar2;
}


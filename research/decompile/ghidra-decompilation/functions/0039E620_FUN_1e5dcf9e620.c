/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9e620
 * RVA: 0x39E620
 * Ghidra symbol: FUN_1e5dcf9e620
 * Signature: undefined FUN_1e5dcf9e620(void)
 */

undefined8
FUN_1e5dcf9e620(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x2d0);
  *param_4 = 0;
  if (lVar1 != 0) {
    uVar2 = (**(code **)(lVar1 + 0xb0))();
    *(undefined4 *)param_4 = uVar2;
  }
  return 0;
}


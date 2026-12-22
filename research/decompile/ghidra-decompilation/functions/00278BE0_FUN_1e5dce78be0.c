/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce78be0
 * RVA: 0x278BE0
 * Ghidra symbol: FUN_1e5dce78be0
 * Signature: undefined FUN_1e5dce78be0(void)
 */

undefined4 * FUN_1e5dce78be0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0x10;
    do {
      *param_3 = *(undefined4 *)(lVar2 + -0x10);
      *(undefined8 *)(param_3 + 2) = *(undefined8 *)(lVar2 + -8);
      FUN_1e5dce7aab0(param_3 + 4,lVar2);
      *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(lVar2 + 0x50);
      *(undefined8 *)(param_3 + 0x1a) = *(undefined8 *)(lVar2 + 0x58);
      param_3 = param_3 + 0x1c;
      lVar1 = lVar2 + 0x60;
      lVar2 = lVar2 + 0x70;
    } while (lVar1 != param_2);
  }
  return param_3;
}

